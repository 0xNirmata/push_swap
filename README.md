# push_swap

English | [Français](README.fr.md)

A C program that sorts a list of integers using two stacks and a fixed set of stack operations, and prints the operations it used.

<!-- TODO(owner): add a diagram of one sorting step (stacks a and b, the chosen element, its target, the rotations) or a terminal recording of a run -->

## Context

This is a project from the 42 school curriculum. The sorter is in `src/`, and the repository includes its own utility library in `libft/`.

## How it works

Each stack is a doubly linked list. The program starts with every number in stack `a` and ends with every number back in `a`, smallest on top.

| Operation    | Effect                                          |
| ------------ | ----------------------------------------------- |
| `sa`         | swap the first two elements of `a`              |
| `pa`, `pb`   | move the top element to `a`, or to `b`          |
| `ra`, `rb`   | rotate up: the first element becomes the last   |
| `rra`, `rrb` | rotate down: the last element becomes the first |

Two and three numbers are sorted directly. Larger inputs use a greedy insertion based on a cost per element:

1. Push elements from `a` to `b` until three remain, then sort those three.
2. For every element of `b`, find its target in `a`: the smallest value greater than it, or the smallest value of `a` if none is greater.
3. For every element of `b`, compute its cost: the rotations needed to bring it to the top of `b`, plus those needed to bring its target to the top of `a`.
4. Rotate both stacks for the cheapest element, then push it to `a`. Repeat from step 2 until `b` is empty.
5. Rotate `a` until the smallest value is on top.

An element in the upper half of its stack is brought up with `ra` or `rb`, one in the lower half with `rra` or `rrb`. Choosing the cheapest element is a local choice and does not guarantee the shortest overall sequence.

## Dependencies

- A C compiler available as `cc`
- `make`
- `ar`

## Build and usage

```bash
make
```

`make fclean` removes all build output and `make re` rebuilds from scratch.

Pass the numbers as separate arguments, or as one space-separated string. The first number is the top of the stack.

```bash
./push_swap 4 67 3 87 23
./push_swap "4 67 3 87 23"
```

This input produces 9 operations:

```text
ra
ra
pb
ra
ra
pb
rra
pa
pa
```

An input that is already sorted prints nothing. A non-numeric argument or a duplicate prints `Error`.

```bash
./push_swap 1 2 2
```
