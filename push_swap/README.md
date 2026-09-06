*This project has been created as part of the 42 curriculum by ddogu, gicinzio*

# push_swap

## Description

The Push swap project is a project based on algorithms
You have at your disposal a set of integer values, **2 stacks**, and a set of operations to manipulate both stacks.
To goal is to write a C program that calculates and sorts the integers received as arguments and to make you discover algorithmic complexity in a very concrete way.

### Available operations

The program may only use the following operations to manipulate the stack

### Swap 
Swap the first two elements at the top of a stack.

* **sa** - Swap A
* **sb** - Swap B 
* **ss** - (sa) and (sb) at the same time.

### Push 
Move the top element from one stack to the other

* **pa** - Move the top element of stack B to stack A.
* **pb** - Move the top element of stack A to stack B.

### Rotate
The first element becomes the last one

* **ra** - Rotate stack A.
* **rb** - Rotate stack B.
* **rr** - Perform (ra) and (rb) simultaneously.

### Reverse Rotate
The last element becomes the first.

* **rra** - Reverse rotate stack A.
* **rrb** - Reverse rotate stack B.
* **rrr** - Perform (rra) and (rrb) simultaneously.

## Instruction
Below is a detailed explanation on how to run the program

### Compilation 
```bash
make        # compiles push_swap
make clean  # removes object files
make fclean # removes object files and binaries
make re     # fclean + make
```
### Usage
To compile and run the code just do :
```bash
./push_swap [integer arguments]
```
If the arguments are already sorted, or there are 0 or 1 argument, no output is printed and the program does nothing.
Unless we put the ``` --bench ``` flag'

Also the program will print  ``` Error ``` if the input is Invalid ,such as :

* duplicate numbers
```
./push_swap 3 5 1 1
```
* Non-numbers
```
./push_swap 3 5 1 non bocciateci
```

## Resources
Some references that helped along the way:
 
* [42 push_swap subject (PDF)](https://cdn.intra.42.fr/pdf/pdf/12885/en.subject.pdf)
* [Linked list - Wikipedia](https://en.wikipedia.org/wiki/Linked_list)
* [Stack (abstract data type) - Wikipedia](https://en.wikipedia.org/wiki/Stack_(abstract_data_type))
* [Radix sort - Wikipedia](https://en.wikipedia.org/wiki/Radix_sort)
* [Big O notation - Geeks for Geek](https://www.geeksforgeeks.org/dsa/analysis-algorithms-big-o-analysis/)
* 42 peers helped construct the code


### AI usage

Ai was used in this projectmainly for:
 
* Explaining concepts (algorithmic complexity, sorting algorithms, Big O notation).
* Debugging help and reviewing logic in specific functions.
All the algorithm design and the actual C code were written and understood by us; AI was used as a learning aid, not to generate the core logic of the project.

### Algorithms explanation

The strategy is chosen dynamically by `adaptive()`, based on the number of elements and, for larger stacks, how "disordered" the list is (`d`, a value between 0 and 1):
 
* **2 elements** → one `sa` if needed.
* **3 elements** → `sort_3`: rotate the max to the bottom, then `sa` if still inverted.
* **4-5 elements** → `sort_5`: push the two smallest to B, sort the remaining 3 with `sort_3`, push them back.
* **> 5 elements, d < 0.10 (almost sorted)** → `simple`: push elements to B from smallest to largest, then push everything back to A.
* **> 5 elements, 0.10 ≤ d < 0.25 (partially sorted)** → `medium`: split A into `√n` chunks, push them to B, then push each one back to A starting from the largest.
* **> 5 elements, d ≥ 0.25 (very disordered)** → `complex`: full **radix sort**, sorting bit by bit based on each value's rank, moving elements between A and B until the stack is ordered.
