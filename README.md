*This project has been created as part of the 42 curriculum by majnaou , arharafi*

# PUSH_SWAP
## Description
>the push_swap project it's a project that helps you dive into the importante thing in computer sience is the algorithms (time & space) complexity

the goal of this project is to give you a strong understanding of the algoritms and how to calculate the time and the space complexity and what is the `Big O Notaion`
## instructions
### Usage
To run the push swap you have to clone the repo
```
git clone git@vogsphere-v2.1337.ma:vogsphere/intra-uuid-9752ade2-bc1e-4280-9e17-8678cdcc93d6-7819753-arharafi
```
at the root of the folder run `make`

then you will get a excutable called `push_swap`
then run the programe :
```
./push_swap 4 1 2 6 3 7 9
```
### optional flag
`--simple` to sort with the O(n^2) algorithme

`--medium` to sort with the O(n√n) algorithme

`--complex` to sort with the O(n log n) algorithme

`--adaptive` is the default flag that chose the best algorithm for sorting

AND THEN USE `--bench` to display the benchmark

```
[bench] disorder : 40.00%
[bench] strategy : simple / O(n^2)
[bench] total_ops : 13
[bench] sa: 0   sb: 0   ss: 0   pa: 5   pb: 5
[bench] ra: 3   rb: 0   rr: 0   rra: 0   rrb: 0   rrr: 0
```

Example :

```
./push_swap --simple --bench 4 6 1 3 8
ra
ra
pb
pb
ra
pb
pb
pb
pa
pa
pa
pa
pa
[bench] disorder : 40.00%
[bench] strategy : simple / O(n^2)
[bench] total_ops : 13
[bench] sa: 0   sb: 0   ss: 0   pa: 5   pb: 5
[bench] ra: 3   rb: 0   rr: 0   rra: 0   rrb: 0   rrr: 0

```

## Resources
1. [algorithm visualizer](https://visualgo.net/en/sorting)
2. [geeks for geeks article ](https://www.geeksforgeeks.org/dsa/selection-sort-algorithm-2/)
3. [explain the big O](https://youtu.be/XMUe3zFhM5c)
4. [cs50 course algorithms part](https://youtu.be/gmuTjeQUbTM)
5. [time and space complexity explain ](https://youtu.be/-0Os7MQAGIU)

## Contrubutions
arharafi Tasks :
1.	operators
2.	Parsing
3.	selection_sort algorithm
4.	benchmark

majnaou Taks :
1.	chunk_based_sort algorithm
2.	radix algorithm (MSD)
3.	disorder
4.	checker

## PUSH_SWAP ALGORITHM

We first start by parsing the args
check if the args are contain space to split them
and send them to ft_atoi.

and if no send them to the ft_atoi to convert that string to a integer.
and check the atoi result if it's large than INT_MAX or less than INT_MIN.

After verifying the number we push them into the stack.

After all the args are parssed then check the flags and rout each flag to it's algorithm
if the it's not sorted by checking the disorder
then each algorithm print the operators used
and if no flag are used the defualt flag is the adaptive

>the adaptive chose the best algorithm to sort your numbers

and if there is a bench flag then display the benchmark that contain the :

1. the disorder
2. algorithm used
3. total operators
4. and each operator how many time used

### CHECKER PROGRAM (BONUS)

The checker program is the bonus part of the Push_swap project. It's purpose is to verify whether a swquence of operations correctly sorts a stack.

#### HOW IT WORKS
1. It recieves a list of integers as arguments.
2. It reads instructions from standard iput(stdin).
3. It executes each instruction on the stack using the available operations.
4. Once all istructions have been executed, it checks the final state of the stacks.
#### Output
- OK - Stack A is sorted in ascendig order and Stack b is empty.
- KO - the stacks are not in the exepted final state.
- Error - Invalid argumets or an invalid instruction are detected

### Algorithm Selection and Justification

In our Push_swap project, we use different sorting algorithms depending on the input size. We chose them based on their complexity and how easy they are to implement using two stacks (stack A and stack B).

Simple – O(n²): Selection Sort

We chose Selection Sort because it is simple and easy to work with two stacks. It is suitable for small numbers of elements.

Medium – O(n√n): Chunk-Based Sort

We used the Chunk-Based approach to divide the numbers into smaller groups. This makes sorting easier and helps reduce the number of operations.

Complex – O(n log n): Radix Sort

We chose Radix Sort because it works well with large inputs. It sorts numbers bit by bit and gives good performance without comparing every element.

Adaptive Strategy

Our program can choose the algorithm depending on the disorder result :

>Low disorder: if disorder < 0.2, we chose the Selection Sort O(n2) time.

>Medium disorder: if 0.2 ≤ disorder < 0.5, we chose the Chunk-Based Sort
O(n√n) time.

>High disorder: if disorder ≥ 0.5,we chose the Radix Sort O(n log n)
time.

#### Usage
```
./checker 4 2 3 1

The checker waits for istructions through standard input. You can provide them manually:

./checker 4 2 3 1
sa
ra
pb

or test it together with push_swap :

ARG="4 2 3 1"
./push_swap $ARG | ./checker $ARG

Expected output :
OK
```
## AI USAGE
we used ai to explain the push swap subject and the algorithms and the time and space complexity and how to calculate them .

---
<h3 style="color: #08f8d0;">
    Created by Adam RHARAFI & Mouad AJNAOU | 1337/42
</h3>

