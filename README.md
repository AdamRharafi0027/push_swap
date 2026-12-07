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

### CHECKER ALGORITHM (BONUS)

...

## AI USAGE
we used ai to explain the push swap subject and the algorithms and the time and space complexity and how to calculate them .

---

<h3 style="color: #08f8d0; ">
    Created by Adam RHARAFI & Mouad AJNAOU | 1337/42
</h3>

