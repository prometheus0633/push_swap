*This project has been created as part of the 42 curriculum by obouchou.*

# push_swap

Sort a list of integers using two stacks and a very limited set of instructions, in as few moves as possible.

## The rules

You get two stacks, **a** (holding the numbers) and **b** (empty), and only these operations:

| Instruction | Effect |
| --- | --- |
| `sa` / `sb` / `ss` | swap the top two elements of a / b / both |
| `pa` / `pb` | push the top element from b to a / from a to b |
| `ra` / `rb` / `rr` | rotate a / b / both up (first element becomes last) |
| `rra` / `rrb` / `rrr` | rotate a / b / both down (last element becomes first) |

`push_swap` prints the list of instructions that sorts stack **a**.

## Build

```bash
make          # builds push_swap
make bonus    # builds the checker
```

## Usage

```bash
./push_swap 3 2 5 1 4
# prints the instructions, one per line

ARG="4 67 3 87 23"; ./push_swap $ARG | ./checker $ARG
# OK if the instructions sort the list, KO otherwise
```

Invalid input (non-numbers, duplicates, values outside the `int` range) prints `Error` on standard error.

## Algorithm

- **2, 3 and 5 numbers:** hand-written cases that use the minimum number of moves
- **Larger inputs:** a chunk-based approach
  1. Copy the numbers into a sorted array to know each value's final position
  2. Push numbers from **a** to **b** one range ("chunk") at a time; numbers in the lower half of the chunk are rotated to the bottom of **b**, so **b** stays roughly ordered
  3. Push everything back to **a**, always bringing the current maximum of **b** to the top first, using whichever rotation direction is shorter

## Bonus: checker

`checker` reads instructions from standard input, applies them to the given stack and prints `OK` or `KO`. It reuses my `get_next_line` to read the instructions.

## What I learned

- Thinking about algorithm cost in terms of a custom set of operations, not just big-O
- Linked lists for stack operations
- Strict input validation and error handling
