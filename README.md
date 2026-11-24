*This project has been created as part of the 42 curriculum by ibcolak, mural.*

# push_swap

## Description

`push_swap` sorts a list of integers using two stacks, **a** and **b**, and a fixed set of 11 operations. The program does not print the sorted numbers. It prints the **list of operations** that sorts them, one per line. The goal is to sort with as few operations as possible.

| Operation | Effect |
| --- | --- |
| `sa` / `sb` / `ss` | Swap the top two elements of a / b / both |
| `pa` / `pb` | Move the top of b to a / the top of a to b |
| `ra` / `rb` / `rr` | Rotate up: the top element goes to the bottom (a / b / both) |
| `rra` / `rrb` / `rrr` | Rotate down: the bottom element goes to the top (a / b / both) |

The program contains four strategies of different complexity classes. It measures how unsorted the input is (its **disorder**) before making any move, and by default picks the strategy that fits the input (**adaptive**).

## Instructions

### Build

```bash
make        # builds libft and push_swap
make clean  # removes object files
make fclean # removes object files and binaries
make re     # fclean + all
```

### Run

```bash
./push_swap 2 1 3 6 5 8
./push_swap "3 2 1"                 # one argument with spaces is also accepted
./push_swap --simple 5 4 3 2 1
./push_swap --bench 4 67 3 87 23    # report on stderr after sorting
```

| Flag | Meaning |
| --- | --- |
| `--simple` | O(n²) strategy |
| `--medium` | O(n√n) strategy |
| `--complex` | O(n log n) strategy |
| `--adaptive` | Choose by disorder (default when no strategy flag is given) |
| `--bench` | Print a report to **stderr** after sorting |

Flags must come before the numbers. `--bench` can be combined with one strategy flag in any order.

### Checking the output

```bash
ARG="4 67 3 87 23"; ./push_swap $ARG | ./checker_linux $ARG
ARG=$(shuf -i 0-10000 -n 500 | tr '\n' ' '); ./push_swap $ARG | wc -l
```

We tested with our own script (kept outside this repository): Makefile rules and relink, norminette, 26 error inputs, silent cases, every permutation of 2 to 5 numbers with every flag, random input of 10/100/500 numbers including negatives, near-sorted input, the `--bench` report, valgrind on success and error paths, and speed.

### Input rules

| Input | Result |
| --- | --- |
| No arguments | Prints nothing |
| Already sorted input | Prints nothing |
| Non-numeric value (`1 2 a`, `1-2`, `-`, `+`) | `Error` on stderr |
| Outside int range (`2147483648`, `-2147483649`) | `Error` |
| Duplicate (`3 2 3`, `0 -0`) | `Error` |
| Empty argument (`""`, `" "`) | `Error` |
| Unknown flag, two strategy flags, flag between numbers | `Error` |
| `+5`, `007` | Accepted as 5 and 7 |

### Bench output example

```
$ ./push_swap --bench 5 1 4 2 3 > /dev/null
[bench] disorder: 60.00%
[bench] strategy: adaptive -> simple O(n^2)
[bench] total_ops: 8
[bench] sa: 1 sb: 0 ss: 0 pa: 2 pb: 2 ra: 2 rb: 0 rr: 0 rra: 1 rrb: 0 rrr: 0
```

## Algorithms

### Program flow

1. **Parse.** Read the flags, split each argument on spaces, check the format, check the int range with a `long` accumulator, check for duplicates, then append to stack a.
2. **Index.** Replace each value's role with its rank: the smallest gets 0 and the largest gets n−1. The order is unchanged, but the numbers become small and non-negative. Radix and chunk sort work on these ranks.
3. **Disorder**, measured before any move: `inverted pairs / total pairs`, which is 0 for sorted input and 1 for reversed input.
4. **Strategy.** Run the chosen strategy, or the adaptive choice. If disorder is 0, nothing is printed.
5. **Bench**, if requested, then free everything.

Data structure: a singly linked list per stack. Every node stores `value`, `index` and `next`. Stack sizes are updated in `pa`/`pb`. Every operation calls a single function, `op_record`, which prints the name and increments the counter for `--bench`. `ss`, `rr` and `rrr` apply both sides and record **one** operation.

### Simple: O(n²), minimum extraction

While a is not sorted and has more than 3 elements, bring the smallest element to the top the shorter way (`ra` or `rra`) and push it to b. Sort the last 3 (at most 2 operations), then push everything back with `pa`.

- **Why O(n²):** each of the n extractions needs at most n/2 rotations.
- **Early stop:** if the rest of a is already sorted, extraction stops. This makes simple cheap on nearly sorted input.

### Medium: O(n√n), chunk sort

1. **Push in chunks.** Split the ranks into groups of size k = ⌈√n⌉. Scan a: if the top rank is below the current limit, `pb` it, and if it is in the lower half of the chunk also `rb` it. Otherwise `ra`. When the whole chunk is in b, raise the limit by k.
2. **Pull back.** The largest rank in b is always `size_b − 1`. Find its position, bring it up with `rb` or `rrb` (whichever is shorter), then `pa`. Repeat until b is empty.

- **Why O(n√n):** phase 1 scans a at most √n times (n operations each). In phase 2 every element needs at most about one chunk of rotations (√n).
- **Why √n:** fewer chunks make the search in phase 2 long; more chunks make phase 1 scan a too often. √n balances the two. The `rb` on the lower half keeps the large elements of each chunk near the top of b, which shortens phase 2.

### Complex: O(n log n), LSD radix sort on ranks

For each bit, starting from the least significant: look at each of the n elements once. If the bit is 0 then `pb`, otherwise `ra`. Then `pa` everything back. After the last bit, a is sorted.

- **Why O(n log n):** ranks are below n, so ⌈log₂ n⌉ passes are enough (7 for 100, 9 for 500), and each pass costs at most 2n operations.
- **Why ranks:** radix needs small non-negative integers. Ranks give that for any int input, including negatives.

### Adaptive

| Condition | Strategy | Time (operations) | Extra space |
| --- | --- | --- | --- |
| n ≤ 5 | Simple | O(1) for bounded n | O(1) |
| disorder < 0.2 | Simple (minimum extraction with early stop) | O(n²) | O(1) |
| 0.2 ≤ disorder < 0.5 | Medium (chunk sort) | O(n√n) | O(1) |
| disorder ≥ 0.5 | Complex (radix) | O(n log n) | O(1) |

Extra space means memory beyond the two stacks themselves, which always hold exactly n nodes (O(n)). Parsing temporarily uses an O(n) array from `ft_split`.

**Why these thresholds:**
- **Below 0.2:** most elements are already in order. Minimum extraction stops as soon as the remaining part of a is sorted, so on near-sorted input it produces few operations (see the benchmarks: about 280 for 100 numbers), even though its worst-case class is O(n²).
- **Between 0.2 and 0.5:** the input is partly ordered. Chunk sort is cheaper than radix on 100 numbers in our measurements (about 790 vs 1084).
- **0.5 and above:** the input is close to random or reversed. Radix has a fixed cost that does not depend on the input order, which gives a predictable upper bound.
- **n ≤ 5:** radix and chunks waste operations on tiny inputs (radix needs about 25 operations for 5 numbers). Minimum extraction plus the 3-element case needs at most about 10.

## Benchmarks

Measured with `checker_linux` on random input, 20 runs per row. All runs returned `OK`.

| Strategy | 100 numbers (avg / worst) | 500 numbers (avg / worst) |
| --- | --- | --- |
| **adaptive (default)** | **872 / 1084** | **7090 / 7455** |
| complex | 1084 / 1084 | 6784 / 6784 |
| medium | 788 / 826 | 7427 / 7530 |
| simple | 1455 / 1624 | 32441 / 33784 |
| adaptive, near-sorted input | 279 / 352 | 1319 / 1691 |

With the default strategy, 100 numbers stay below 1500 and 500 numbers stay below 8000. `--simple` is O(n²) by design: it sorts every input correctly, but it is not meant to be used at 500 numbers.

## Contributions

| Part | Files | Owner |
| --- | --- | --- |
| Data structures and prototypes | `push_swap.h` | both |
| Stack (linked list) | `stack.c` | ibcolak |
| `pa`, `pb`, `sa`, `sb`, `ss` | `ops_push.c`, `ops_swap.c` | ibcolak |
| `op_record`, `ra`, `rb`, `rr`, `rra`, `rrb`, `rrr` | `ops_record.c`, `ops_rotate.c`, `ops_reverse_rotate.c` | mural |
| Parsing, flags, errors, memory cleanup | `parse.c`, `flags.c`, `error.c` | ibcolak |
| Ranks | `index.c` | ibcolak |
| Disorder | `disorder.c` | mural |
| Strategy dispatch, adaptive | `strategy.c`, `sort_adaptive.c` | mural |
| Simple | `sort_simple.c` | mural |
| Medium | `sort_medium.c` | ibcolak |
| Complex | `sort_complex.c` | ibcolak |
| Bench report | `bench.c` | mural |
| Program flow | `main.c` | mural |
| Tests, README | test script, `README.md` | both |

Every change went through a pull request and was reviewed by the other member. Both of us can explain every file.

## Resources

- [push_swap: the least amount of moves with two stacks](https://medium.com/@jamierobertdawson/push-swap-the-least-amount-of-moves-with-two-stacks-d1e76a71789a)
- [Radix sort (Wikipedia)](https://en.wikipedia.org/wiki/Radix_sort)
- [Big-O Cheat Sheet](https://www.bigocheatsheet.com/)
- [Longest increasing subsequence (Wikipedia)](https://en.wikipedia.org/wiki/Longest_increasing_subsequence), read while designing the low-disorder regime

### AI usage

We used Claude (Anthropic) as a tutor and reviewer:

- **Project setup:** generated the empty file skeleton with guiding questions, the Makefile, the first test script and a first draft of this README. The layout of `push_swap.h` was proposed by the AI; we discussed it and adopted it.
- **Learning:** explained concepts in plain language before we coded them: pointer-to-pointer for list heads, overflow detection, disorder, radix on bits, chunk sizes and complexity arguments.
- **Review:** pointed out bugs in our own code (use-after-free in list freeing, wrong size updates, missing single-node checks, a declaration order that fails with gcc) without rewriting the code for us.
- **Testing:** helped interpret checker, valgrind and norminette output.

Every result was verified with `checker_linux`, valgrind and norminette, and we can explain and modify every line.
