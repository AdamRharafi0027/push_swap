#!/usr/bin/env bash
# push_swap tester - follows the 42 subject strictly.
# Every number is passed as its OWN argv entry (./push_swap 3 2 1),
# never as one quoted string ("3 2 1").
#
# Usage: ./test_push_swap_strict.sh [path_to_push_swap] [path_to_checker]
# Env:   RUNS=20   random runs per size
#        LEAKS=1   also run valgrind on a few cases
#        LENIENT=1 treat atoi-style tokens (3a, 1.5, 0x10, 1,2,3) as warnings
# Without a checker, a built-in Python 3 verifier is used.

PS="${1:-./push_swap}"
CHECKER="${2:-}"
RUNS="${RUNS:-20}"

R=$'\033[31m'; G=$'\033[32m'; Y=$'\033[33m'; N=$'\033[0m'
PASS=0; FAIL=0; WARN=0

[ -x "$PS" ] || { echo "${R}Not executable: $PS${N}"; exit 1; }
command -v python3 >/dev/null || [ -n "$CHECKER" ] || { echo "${R}Need python3 or a checker${N}"; exit 1; }

TMP="$(mktemp -d)"
trap 'rm -rf "$TMP"' EXIT

ok()   { PASS=$((PASS+1)); echo "  ${G}[OK]${N}   $1"; }
bad()  { FAIL=$((FAIL+1)); echo "  ${R}[FAIL]${N} $1"; }
warn() { WARN=$((WARN+1)); echo "  ${Y}[WARN]${N} $1"; }

# ---------- built-in verifier (strict: one valid instruction per line) ----------
cat > "$TMP/verify.py" <<'PY'
import sys
a = [int(x) for x in sys.argv[1:]]
b = []
data = sys.stdin.read()
if data and not data.endswith("\n"):
    print("KO (missing final newline)"); sys.exit(0)
lines = data.split("\n")[:-1] if data else []

def swap(l):
    if len(l) > 1: l[0], l[1] = l[1], l[0]
def push(src, dst):
    if src: dst.insert(0, src.pop(0))
def rot(l):
    if len(l) > 1: l.append(l.pop(0))
def rrot(l):
    if len(l) > 1: l.insert(0, l.pop())

for o in lines:
    if   o == "sa":  swap(a)
    elif o == "sb":  swap(b)
    elif o == "ss":  swap(a); swap(b)
    elif o == "pa":  push(b, a)
    elif o == "pb":  push(a, b)
    elif o == "ra":  rot(a)
    elif o == "rb":  rot(b)
    elif o == "rr":  rot(a); rot(b)
    elif o == "rra": rrot(a)
    elif o == "rrb": rrot(b)
    elif o == "rrr": rrot(a); rrot(b)
    else:
        print("KO (invalid instruction %r)" % o); sys.exit(0)

print("OK" if not b and a == sorted(a) else "KO")
PY

# ---------- helpers: all take numbers as SEPARATE arguments ----------
run_ps() {
    if command -v timeout >/dev/null; then
        timeout 10 "$PS" "$@" > "$TMP/ops" 2> "$TMP/err"
    else
        "$PS" "$@" > "$TMP/ops" 2> "$TMP/err"
    fi
    return $?
}

verify() { # args = the numbers (separate), reads $TMP/ops
    if [ -n "$CHECKER" ]; then
        "$CHECKER" "$@" < "$TMP/ops" 2>&1
    else
        python3 "$TMP/verify.py" "$@" < "$TMP/ops"
    fi
}

gen() { # $1 = count -> unique random ints, space separated
    if command -v shuf >/dev/null; then
        shuf -i 0-200000 -n "$1" | awk '{print $1-100000}' | tr '\n' ' '
    else
        python3 -c "import random;print(' '.join(map(str,random.sample(range(-100000,100000),$1))))"
    fi
}

# ---------- 1. errors: must print exactly "Error\n" on stderr, nothing on stdout ----------
echo "${Y}== Error management ==${N}"
err_cases=(
    "abc"
    "1 2 a"
    "1 a 3"
    "1 2 3 abc"
    "1 1"
    "1 2 3 2"
    "5 3 5"
    "2147483648"
    "-2147483649"
    "99999999999999999999"
    "1 2 2147483648"
    "--5"
    "1 +"
    "1 -"
)
for c in "${err_cases[@]}"; do
    read -ra A <<< "$c"
    run_ps "${A[@]}"
    if [ ! -s "$TMP/ops" ] && printf 'Error\n' | cmp -s - "$TMP/err"; then
        ok "$c -> Error"
    else
        bad "$c -> expected exactly 'Error\\n' on stderr and nothing on stdout (stdout='$(head -c 20 "$TMP/ops")' stderr='$(head -c 30 "$TMP/err")')"
    fi
done

# Tokens that are NOT integers but that a bare atoi() would accept or mangle.
# The subject says non-integer argument => Error. LENIENT=1 downgrades these to warnings.
for c in "1 2 3a" "1.5" "0x10" "1,2,3"; do
    read -ra A <<< "$c"
    run_ps "${A[@]}"
    if [ ! -s "$TMP/ops" ] && printf 'Error\n' | cmp -s - "$TMP/err"; then
        ok "$c -> Error"
    else
        msg="$c is not an integer -> expected exactly 'Error\\n' on stderr (stdout='$(head -c 20 "$TMP/ops")' stderr='$(head -c 30 "$TMP/err")')"
        if [ "${LENIENT:-0}" = "1" ]; then warn "$msg"; else bad "$msg"; fi
    fi
done

run_ps
if [ ! -s "$TMP/ops" ] && [ ! -s "$TMP/err" ]; then ok "no arguments -> no output"
else bad "no arguments -> must print nothing"; fi

# ---------- 2. valid inputs ----------
echo "${Y}== Valid inputs ==${N}"
valid_cases=(
    "42"
    "-5"
    "2 1"
    "3 -1 2 -5 0"
    "-2147483648 2147483647"
    "2147483647 -2147483648"
    "5 4 3 2 1"
    "0 -1 1"
)
for c in "${valid_cases[@]}"; do
    read -ra A <<< "$c"
    run_ps "${A[@]}"; rc=$?
    n=$(wc -l < "$TMP/ops")
    res=$(verify "${A[@]}")
    if [ "$res" = "OK" ] && [ ! -s "$TMP/err" ]; then ok "$c ($n moves)"
    else bad "$c -> rc=$rc checker='$res' stderr='$(head -c 40 "$TMP/err")'"; fi
    if [ $rc -ne 0 ]; then warn "$c exited with code $rc (the subject doesn't mandate a code, but 0 is expected for valid input)"; fi
done

for c in "1 2 3" "0 1 2 3 4 5 6 7 8 9" "-3 -2 -1 0 1" "-2147483648 0 2147483647"; do
    read -ra A <<< "$c"
    run_ps "${A[@]}"
    if [ ! -s "$TMP/ops" ] && [ ! -s "$TMP/err" ]; then ok "already sorted ($c) -> 0 moves"
    else bad "already sorted ($c) -> must print nothing"; fi
done

# ---------- 3. exhaustive permutations ----------
perms() { python3 - "$1" <<'PY'
import sys, itertools
for p in itertools.permutations(range(1, int(sys.argv[1]) + 1)):
    print(*p)
PY
}

perm_test() { # $1 = size ; correctness only, no move limit
    local worst=0 total=0 cnt=0 fails=0 shown=0 line n res
    while read -r line; do
        read -ra A <<< "$line"
        run_ps "${A[@]}"
        n=$(wc -l < "$TMP/ops")
        res=$(verify "${A[@]}")
        cnt=$((cnt+1)); total=$((total+n))
        [ "$n" -gt "$worst" ] && worst=$n
        if [ "$res" != "OK" ]; then
            fails=$((fails+1))
            [ $shown -lt 3 ] && { echo "      not sorted: $line ($res)"; shown=$((shown+1)); }
        fi
    done < <(perms "$1")
    if [ $fails -eq 0 ]; then ok "all $cnt perms of $1 sorted (info: worst=$worst avg=$((total/cnt)) moves)"
    else bad "perms of $1: $fails/$cnt NOT sorted"; fi
}
echo "${Y}== Exhaustive permutations ==${N}"
perm_test 2
perm_test 3
perm_test 4
perm_test 5

# ---------- 4. random tests: correctness only ----------
bench() { # $1 = size
    local size=$1 min=999999999 max=0 total=0 fails=0 args n res rc
    for _ in $(seq 1 "$RUNS"); do
        args="$(gen "$size")"
        read -ra A <<< "$args"
        if [ "${#A[@]}" -ne "$size" ]; then
            echo "${R}Generator failed (got ${#A[@]} numbers, wanted $size). Aborting.${N}"; exit 1
        fi
        run_ps "${A[@]}"; rc=$?
        n=$(wc -l < "$TMP/ops")
        res=$(verify "${A[@]}")
        if [ $rc -ne 0 ] || [ "$res" != "OK" ]; then
            fails=$((fails+1)); echo "$args" > "./failed_$size.txt"; continue
        fi
        [ "$n" -lt "$min" ] && min=$n
        [ "$n" -gt "$max" ] && max=$n
        total=$((total+n))
    done
    local good=$((RUNS-fails))
    if [ $fails -gt 0 ]; then
        bad "size $size: $fails/$RUNS runs failed (crash / KO / timeout). Last failing input saved to ./failed_$size.txt"
    else
        ok "size $size: $RUNS/$RUNS sorted (info: min=$min avg=$((total/good)) max=$max moves)"
    fi
}
echo "${Y}== Random tests ($RUNS runs each, correctness only) ==${N}"
bench 100
bench 500

# ---------- 5. extras the subject does NOT mandate (warnings only) ----------
echo "${Y}== Not mandated by the subject (warnings only) ==${N}"
run_ps +3 +1 +2
if [ "$(verify 3 1 2)" = "OK" ]; then ok "'+3' accepted as an integer"
else warn "'+3' rejected (valid either way, many evaluators don't test it)"; fi
run_ps ""
if printf 'Error\n' | cmp -s - "$TMP/err" && [ ! -s "$TMP/ops" ]; then ok "empty-string argument -> Error"
else warn "empty-string argument is not an integer; 'Error' is the safe behaviour"; fi

# ---------- 6. leaks (optional) ----------
if [ "${LEAKS:-0}" = "1" ]; then
    echo "${Y}== Memory (valgrind) ==${N}"
    if command -v valgrind >/dev/null; then
        for c in "3 2 1" "5 4 3 2 1" "1 1" "abc" "$(gen 100)"; do
            read -ra A <<< "$c"
            valgrind --leak-check=full --error-exitcode=42 -q "$PS" "${A[@]}" >/dev/null 2>"$TMP/vg"
            if [ $? -eq 42 ]; then bad "valgrind errors on: ${c:0:30}"; else ok "valgrind clean: ${c:0:30}"; fi
        done
    else
        echo "  valgrind not installed, skipping"
    fi
fi

echo
echo "Passed: ${G}$PASS${N}   Failed: ${R}$FAIL${N}   Warnings: ${Y}$WARN${N}"
[ $FAIL -eq 0 ]
