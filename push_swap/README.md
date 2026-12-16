*This project has been created as part of the 42 curriculum by emirhyil, mmetin.*

# Push_swap

## Description

Push_swap is a sorting project from the 42 curriculum, implemented in C by two students. The goal is to sort a sequence of unique signed integers in ascending order using two stacks and a restricted set of eleven operations, while minimizing the number of operations emitted.

This implementation follows the four-strategy design of the Push_swap subject (version 1.2): Simple, Medium, Complex and Adaptive. It also provides an optional benchmark mode to report the initial disorder, selected strategy, complexity class and operation counts.

Initially, stack A contains the input integers and stack B is empty. At the end, A must contain the sorted integers with the smallest at the top, and B must be empty. The program prints instructions rather than the sorted numbers themselves.

## Instructions

### Compilation

A C compiler (GCC in the current Makefile) and `make` are required. From the repository root:

```sh
make
```

The executable is named `push_swap`. Compilation uses `-Wall -Wextra -Werror`.

| Command | Purpose |
| --- | --- |
| `make` | Build the executable |
| `make clean` | Remove object files |
| `make fclean` | Remove object files and the executable |
| `make re` | Clean and rebuild |

### Execution

```sh
./push_swap 5 3 1 4 2
./push_swap "5 3 1 4 2"
./push_swap --simple 5 3 1 4 2
./push_swap --medium 5 3 1 4 2
./push_swap --complex 5 3 1 4 2
./push_swap --adaptive 5 3 1 4 2
./push_swap --bench --adaptive 5 3 1 4 2
```

| Flag | Strategy |
| --- | --- |
| `--simple` | Minimum extraction |
| `--medium` | Chunk-based sorting |
| `--complex` | Binary LSD radix sort |
| `--adaptive` | Disorder-based selection (default) |
| `--bench` | Enable benchmark reporting |

Input values must be unique integers in the signed 32-bit range. The parser supports separate arguments and space-separated groups, recognizes strategy flags and checks numeric syntax, range and duplicates. Invalid input is intended to produce `Error` on standard error. With no arguments, the program produces no output. Already sorted inputs require no sorting operations.

### Checking the result

With the external Linux checker supplied for evaluation (not included in this repository):

```sh
./push_swap --medium 5 3 1 4 2 | ./checker_linux 5 3 1 4 2
```

Expected result: `OK`.

Count operations or generate a larger input:

```sh
./push_swap 5 3 1 4 2 | wc -l
shuf -i 1-5000 -n 500 > /tmp/push_swap_args.txt
./push_swap $(cat /tmp/push_swap_args.txt) | wc -l
```

The last example uses GNU `shuf`, available on Linux. The mandatory program is the scope of this repository; the bonus checker is not implemented here.

## Data Structures

Both stacks use doubly linked lists.

- `t_node`: original integer `value`, normalized rank `index`, and `next` / `prev` pointers.
- `t_stack`: `head` (top), `tail` (bottom), `size`, and a pointer to the shared configuration.
- `t_config`: selected strategy, benchmark flag, initial disorder, total operation count and an array of eleven operation counters.

Head and tail pointers allow pushes and rotations to manipulate the ends of a stack without shifting an array. Nodes are transferred between stacks rather than recreated for each operation. Both stacks share the same configuration, initialized in `main`, so operation accounting does not require global variables.

## Stack Operations

| Operation | Effect |
| --- | --- |
| `sa` / `sb` | Swap the top two elements of A / B |
| `ss` | Swap both stacks |
| `pa` | Move the top of B to A |
| `pb` | Move the top of A to B |
| `ra` / `rb` | Move the top of A / B to its bottom |
| `rr` | Rotate both stacks |
| `rra` / `rrb` | Move the bottom of A / B to its top |
| `rrr` | Reverse rotate both stacks |

Combined operations are counted as one emitted instruction.

## Sorting Algorithms

The complexity model used below distinguishes the number of emitted Push_swap instructions from the CPU cost of analyzing the input. Let `n` be the number of integers. The linked-list storage is O(n); the sorting methods use O(1) additional working storage beyond the existing nodes and configuration.

### 1. Simple Sort — Minimum Extraction

**Target and upper bound: O(n²) operations.**

The implementation repeatedly finds the minimum value in A, moves it to the top and pushes it to B. If its position is `p` in a stack of size `m`, the algorithm chooses `ra` or `rra` according to the shorter distance, `min(p, m - p)`. Once A is empty, all elements are pushed back from B to A. Since minima were extracted in ascending order, the final stack is ascending.

This method was selected for its straightforward logic and predictable behavior, especially as a baseline for the low-disorder regime. Each extraction uses at most floor(m/2) rotations and one push, followed by one return push per element. Summing these costs gives an O(n²) upper bound. The minimum-search scans also take O(n²) CPU time in total. No extra array is required.

### 2. Medium Sort — Chunk-Based Sorting

**Design target: O(n√n) operations.**

First, `assign_indices` assigns each value its rank from 0 to n−1 by counting smaller values. The original integer values are preserved. The chunk width is floor(√n), calculated using integer arithmetic.

During the transfer to B, `pushed` tracks how many elements have been transferred:

- If the top rank is smaller than `pushed`, execute `pb` followed by `rb`.
- Otherwise, if the top rank is smaller than `pushed + chunk`, execute `pb`.
- Otherwise, execute `ra` to search for another eligible element.

After A is empty, the algorithm repeatedly finds the largest rank in B, brings it to the top using the shorter rotation direction (`rb` or `rrb`), and executes `pa`. Returning the largest remaining element first produces ascending order in A.

This approach was selected to reduce long searches by grouping nearby ranks and distributing smaller ranks toward the bottom of B. A chunk width of √n balances the number of rank ranges and their width. The intended chunk-model estimate is O(n × n/√n + n × √n) = O(n√n), assuming bounded passes per range and O(√n) retrieval distances. The actual sliding-window implementation does not establish those assumptions for every input: a conservative bound is O(n²) rotations across the transfer and retrieval phases. Thus O(n√n) is the design target, not a proven worst-case guarantee for this implementation. Rank assignment and repeated maximum scans also have O(n²) CPU cost. Additional working storage is O(1).

### 3. Complex Sort — Binary LSD Radix Sort

**Upper bound: O(n log n) operations.**

Radix sort works on normalized ranks rather than signed input values. The number of bit positions is determined from the largest rank, n−1. Starting at the least significant bit, the algorithm processes exactly n elements for each bit:

- A rank with bit 0 is moved to B using `pb`.
- A rank with bit 1 stays in A and is rotated using `ra`.
- After the pass, all elements in B are returned using `pa`.

The double reversal of the zero-bit group preserves its relative order, while rotations preserve the order of the one-bit group. Each pass therefore performs a stable partition. After all bits are processed, the ranks and their associated values are sorted.

There are ceil(log₂ n) passes for n ≥ 2, each with n initial instructions and at most n return pushes. This proves an O(n log n) operation bound. Radix was selected for its predictable operation count on large and highly disordered inputs. The current pairwise rank assignment costs O(n²) CPU time, so the complete CPU runtime is not claimed to be O(n log n). Additional working storage is O(1).

### 4. Adaptive Sort — Disorder-Based Selection

The initial disorder is measured before any sorting operation. It is the ratio of inverted pairs to all possible pairs:

```text
disorder = inversions / (n × (n - 1) / 2)
```

An inversion is a pair in which an earlier value is larger than a later value. For fewer than two elements, disorder is defined as zero. For example, `1 2 3 5 4` has one inversion out of ten pairs, giving a disorder of 10%.

| Initial disorder | Selected method | Subject target |
| --- | --- | --- |
| 0 ≤ d < 0.20 | Minimum extraction | O(n²) |
| 0.20 ≤ d < 0.50 | Chunk-based sorting | O(n√n) |
| 0.50 ≤ d ≤ 1 | Binary LSD radix sort | O(n log n) |

The thresholds follow the subject's required regimes. Minimum extraction provides a simple baseline for low disorder, chunk sorting is intended to reduce rotations for intermediate disorder, and radix sorting gives a predictable bound for high disorder. These choices are not a guarantee that the selected method always produces the fewest instructions. A zero-disorder input is skipped entirely.

The main execution path uses `execute_sort` and its internal adaptive dispatcher with the precomputed disorder. An explicit strategy flag overrides adaptive selection. Disorder computation uses pairwise comparisons, requiring O(n²) CPU time and O(1) extra storage but emitting no stack operations. Adaptive operation bounds follow the selected method, including the qualification described for Medium Sort.

## Benchmark Mode

`--bench` reports the initial disorder as a percentage with two decimal places, strategy name, complexity label, total instructions and all eleven operation counters. Sorting instructions are written to stdout; benchmark information is written to stderr only when requested. Both streams can therefore be used independently.

```sh
./push_swap --bench --adaptive 5 4 3 2 1 > operations.txt 2> benchmark.txt
cat benchmark.txt
```

Observed output:

```text
[bench] disorder:  100.00%
[bench] strategy:  Adaptive / O(n log n)
[bench] total_ops: 25
[bench] sa: 0  sb: 0  ss: 0  pa: 10  pb: 10
[bench] ra: 5  rb: 0  rr: 0  rra: 0  rrb: 0  rrr: 0
```

The complexity label describes the selected strategy's intended class, not a measured CPU runtime.

## Testing and Performance

The team ran the external Push-Swap-Tester twice successfully and manually checked all four strategies on 5, 100 and 500 elements with the external checker. The following are observed operation counts from those manual tests, not averages or worst-case bounds.

| Input size | Simple | Medium | Complex | Adaptive |
| ---: | ---: | ---: | ---: | ---: |
| 5 | 14 | 14 | 25 | 25 |
| 100 | 1,373 | 575 | 1,084 | 602 |
| 500 | 32,989 | 5,333 | 6,784 | 6,784 |

All twelve manual sorting checks returned `OK`. The five-element input was identical across strategies; larger inputs were generated separately, so the counts are not a controlled head-to-head comparison.

The subject specifies these performance thresholds for random inputs (strictly fewer operations):

| Input size | Minimum | Good | Excellent |
| ---: | ---: | ---: | ---: |
| 100 | 2,000 | 1,500 | 700 |
| 500 | 12,000 | 8,000 | 5,500 |

The observed Adaptive runs satisfy the minimum thresholds, reaching the excellent tier at 100 and the good tier at 500. The forced Simple run at 500 exceeds the minimum threshold; it is a baseline strategy, not the default for highly disordered inputs. Individual runs do not guarantee performance on every random input.

Additional team checks covered disorder values of 0%, 10%, 20%, 30%, 50% and 100%, explicit strategy selection, default Adaptive selection, operation totals, separation of stdout and stderr, and absence of benchmark output without `--bench`. The team also reported a successful Norminette run and successful tester memory checks.

After removing unused source files and simplifying the Makefile, the team successfully ran `make re`, confirmed that a subsequent `make` did not relink, and obtained `OK!` from Norminette for all 24 C source and header files. All four strategies also returned `OK` with the external checker on `5 4 3 2 1`, with benchmark totals of 14, 17, 25 and 25 operations for Simple, Medium, Complex and Adaptive, respectively. These post-cleanup checks cover this specific input and do not establish worst-case complexity.

## Project Organization

| Files | Responsibility |
| --- | --- |
| `push_swap.c`, `execute_sort.c`, `init_config.c` | Program entry point, strategy dispatch (including Adaptive) and configuration |
| `push_swap.h` | Shared types and function declarations |
| `create_node.c`, `stack_init.c`, `stack_utils.c` | Linked-list management and disorder calculation |
| `swap_operations.c`, `push_operations.c`, `rotate_operations.c`, `reverse_rotate_operations.c` | Stack instructions |
| `simple_sort.c`, `medium_sort.c`, `complex_sort.c` | Sorting strategies |
| `index_utils.c` | Rank assignment |
| `parsing.c`, `parsing_utils.c`, `ft_split.c`, `ft_strcmp.c` | Input processing and flag recognition |
| `free_operations.c`, `error_operations.c` | Memory cleanup and error reporting |
| `count_op.c`, `bench_utils.c`, `bench_print.c` | Operation accounting and benchmark output |
| `Makefile` | Build and cleanup rules |

## Contributors

| 42 login | Contributions |
| --- | --- |
| `emirhyil` | Stack operations; Simple, Medium, Complex and Adaptive sorting algorithms; testing. |
| `mmetin` | Parsing, error handling, memory management, benchmark system and main program integration. |

## Resources

- 42 Push_swap subject, version 1.2 — project rules, strategy requirements, disorder metric and performance thresholds.
- [Linux manual pages](https://man7.org/linux/man-pages/) — C memory management and system calls.
- [42 Norminette](https://github.com/42School/norminette) — coding standard checker.
- [Push-Swap-Tester](https://github.com/gemartin99/Push-Swap-Tester) — external correctness and performance testing.

### AI Usage

ChatGPT was used primarily as a learning aid to understand C programming concepts, data structures and sorting algorithms. For example, when learning what `int` means, we asked for explanations using separate examples rather than simply requesting the exact code required by an exercise. This approach helped us understand the underlying logic and apply it to the project ourselves. AI also provided code suggestions, debugging guidance and testing advice during development, and assisted in preparing this README.
