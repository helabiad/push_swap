*This project has been created as part of the 42 curriculum by helabiad, ahsebban.*

## Description

**push_swap** is a stack sorting algorithm project using another empty stack and a limited set of operations. With the bonus `checker` that executes the sorting operations on the stack and prints 'OK' if the stack is sorted, and 'KO' otherwise.

Both learners have actively contributed to the whole project. Nevertheless *helabiad* focused more in parsing and the checker program. While *ahsebban* focused more in the algorithms implementation.

## Instructions

### Compilation

Clone the repository and build `push_swap` using `make`:

```bash
git clone <repo-url> push_swap
cd push_swap
make
```

Available `Makefile` targets:
- `make` / `make all`: Builds `ft_printf` and compiles `push_swap`.
- `make bonus`: Compiles the `checker`.
- `make clean`: Removes compiled object files (`.o`).
- `make fclean`: Removes object files and `push_swap`.
- `make re`: Performs a full rebuild from scratch.

### Usage

**When used whithout flags (default):** Sorts the stack using the adaptive strategy and prints the used operations.

```bash
./push_swap 3 1 2
sa
pb
sa
pa
```

**Optional `--bench` flag:** 
```bash
./push_swap --bench $(cat args.txt)
```
Prints to the stderr:
- The computed disorder (% with two decimals).
- The name of the strategy used and its theoretical complexity class.
- The total number of operations.
- The count of each operation type (sa, sb, ss, pa, pb, ra, rb, rr, rra, rrb,
rrr).
```bash
[bench] disorder: xx.xx%
[bench] strategy: Strategy / O(n)
[bench] total_ops: xxxx
[bench] sa: xx  sb:  xx  ss:  xx  pa:  xx  pb: xx
[bench] ra: xx  rb:  xx  rr:  xx  rra:  xx  rrb:  xx  rrr:  xx
```
**Optional `--strategy` flag:** Forces the use of a particular strategy
```bash
./push_swap --simple $(cat args.txt)
```
**Errors:**
- If no parameters are specified, the program displays nothing and give the
prompt back.
- In case of error, it displays "Error\n" on the standard error. Errors include, for example: arguments that are not integers or valid flags, integers outside the valid range, or duplicate values.
- Flags should precede the numeric arguments, if not "Error\n" will be printed on the stderr.
-### Important

- The `--bench` flag requires numeric arguments. If `./push_swap --bench` is executed without numeric arguments, the program displays nothing and does not print benchmark information.

- Flags and numeric arguments must be passed as separate command-line arguments, without grouping them into a single quoted string:

**Correct usage:**

```bash
./push_swap --complex 1 2 4
```

**Incorrect usage:**

```bash
./push_swap "--complex 1 2 4"
```

## Algorithms

 1. **Simple algorithm (Selection sort adaptation):**
    - **Mechanism:** selection_sort scans the remaining unsorted elements in stack_a to locate the minimum value's index, then sort moves it to the top via the shorter rotation path (sa for index 1, ra for the first half, or rra for the second half) and pushes it to stack_b (pb). Once stack_a is depleted, consecutive pa calls return the elements in ascending order.
    - **Complexity:** Extracting each of the $n$ elements takes up to $\lfloor n/2 \rfloor$ rotations plus 1 pb and 1 pa, giving $O(n^2)$ Push_swap operations in the worst/average case and $O(1)$ auxiliary memory beyond the two stacks.
    - **Justification:** It satisfies the mandatory $O(n^2)$ baseline with minimal code complexity and predictable behavior, while choosing between ra and rra cuts average rotation cost in half on small or low-disorder inputs.

2. **Medium algorithm ( $\sqrt{n}$ Chunk-Based Sort):**
    - **Mechanism:** distribute_to_b normalizes values into ranks ($0$ to $n-1$) via assign_ranks and splits them into chunks of size $\lfloor\sqrt{n}\rfloor$ (sqrt_floor), pushing any element with rank < counter to stack_b (pb) or rotating it (ra) and advancing counter by $\lfloor\sqrt{n}\rfloor$ each time a chunk fills. collect_to_a then retrieves ranks in descending order (word_count - 1 - counter) using rb, pushes matches with pa, and unwinds with rrb while greedily pushing the next expected rank if seen.
    - **Complexity:** Dividing $n$ elements into $\approx\sqrt{n}$ range chunks caps distribution and collection overhead in the $O(n\sqrt{n})$ Push_swap operation class while needing only stack links and rank indices.
    - **Justification:** Pre-grouping values by rank into stack_b places larger elements closer to the top for extraction, reducing the full-stack scanning cost of Selection Sort without the fixed multi-pass overhead of Radix Sort—making it a strong fit for medium disorder ($0.2 \le \text{disorder} < 0.5$).

3. **Complex algorithm (LSD Binary Radix Sort):**
    - **Mechanism:** assign_ranks converts arbitrary signed integers into contiguous non-negative ranks ($0$ to $n-1$), and get_max_bit finds the bit-width ($\lceil \log_2 n \rceil$). For each bit from least significant (0) to most significant (max_bits - 1), complex_sort scans stack_a—pushing elements with bit 0 to stack_b (pb) and rotating elements with bit 1 (ra)—then empties stack_b back onto stack_a (pa), preserving relative order across passes.
    - **Complexity:** Every bit pass executes at most $n$ pushes/rotations plus $n$ returns, guaranteeing a strict upper bound of $2n\lceil\log_2 n\rceil$ Push_swap operations ($O(n\log n)$) in best, average, and worst cases with zero swaps or reverse rotations.
    - **Justification:** Ranking handles negative numbers and shrinks the bit count from 32 bits down to $\lceil \log_2 n \rceil$, and the non-comparison design avoids worst-case degradation on highly shuffled or reverse-sorted inputs ($\text{disorder} \ge 0.5$).

4. **Adaptive strategy (Disorder-Based Selector)**
    - **Disorder Metric:** Before any move is executed, the program computes the inversion ratio (mistakes / total_pairs in $[0, 1]$) across all pairs in stack_a.
    - **Threshold Routing:** It selects simple_sort when disorder < 0.2, medium_sort when 0.2 <= disorder < 0.5, and complex_sort when disorder >= 0.5.
    - **Justification:** Matching the strategy to measured disorder meets all required per-regime complexity targets and pairs each input profile with the algorithm best suited to its structure.

## Resources

1. [Neso Academy - Stacks](https://www.nesoacademy.org/cs/01-data-structures/06-stacks/01-introduction-to-stacks) — Understanding stacks and their implementation.
2. [Geeks for geeks - Sorting algorithms](https://www.geeksforgeeks.org/dsa/sorting-algorithms/) — Understanding different sortings algorithms and their implementation.
3. [W3Schools - Algorithms Complexity](https://www.w3schools.com/dsa/dsa_timecomplexity_theory.php) — Understanding the theory of algorithms complexity.

### Use of AI
- **Tasks & parts where AI was used:** AI was used to clarify how different algorithms operates.
- **Verification & ownership:** All C source files, parsing edge-cases logic, different algorithms integration, and test suites were written, debugged, and verified manually.