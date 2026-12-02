*This project has been created as part of the 42 curriculum by ahamdi-c, artmeuni.*

# push_swap

## 📋 Contents

- [Description](#description)
- [Install / Compile](#instructions)
- [Algorithms & Strategies](#algorithms-discussion)
- [Resources](#resources)


## 📖 Description

**push_swap** is an algorithmic project from the 42 curriculum whose goal is to sort a list of unique integers in ascending order using two stacks (`stack_a` and `stack_b`) and a restricted set of stack manipulation instructions, while keeping the total number of moves as low as possible.

At startup, the program measures how unsorted the initial stack is (the **disorder percentage**) and automatically picks the most appropriate sorting strategy, unless a specific mode is forced via command-line flags:
* `--simple`: Uses a basic quadratic sorting algorithm.
* `--medium`: Uses a chunk-based partitioning algorithm.
* `--complex`: Uses a binary Radix sort algorithm.
* `--adaptive`: Default mode; automatically selects the best strategy depending on how disorganized the input is.
* `--bench`: Prints detailed benchmark statistics to `stderr` (disorder percentage, chosen strategy, total operations, and exact count of each instruction used).

### Available Stack Operations
The program is only allowed to manipulate the two stacks using the following 11 instructions:

| Instruction | Action |
| :--- | :--- |
| **`sa`** | **Swap A:** Swaps the first 2 elements at the top of `stack_a`. Does nothing if there is only one or no elements. |
| **`sb`** | **Swap B:** Swaps the first 2 elements at the top of `stack_b`. Does nothing if there is only one or no elements. |
| **`ss`** | Executes `sa` and `sb` at the same time. |
| **`pa`** | **Push A:** Takes the first element at the top of `stack_b` and puts it at the top of `stack_a`. Does nothing if `stack_b` is empty. |
| **`pb`** | **Push B:** Takes the first element at the top of `stack_a` and puts it at the top of `stack_b`. Does nothing if `stack_a` is empty. |
| **`ra`** | **Rotate A:** Shifts all elements of `stack_a` up by 1 position. The first element becomes the last one. |
| **`rb`** | **Rotate B:** Shifts all elements of `stack_b` up by 1 position. The first element becomes the last one. |
| **`rr`** | Executes `ra` and `rb` at the same time. |
| **`rra`** | **Reverse Rotate A:** Shifts all elements of `stack_a` down by 1 position. The last element becomes the first one. |
| **`rrb`** | **Reverse Rotate B:** Shifts all elements of `stack_b` down by 1 position. The last element becomes the first one. |
| **`rrr`** | Executes `rra` and `rrb` at the same time. |

---

## 🛠️ Instructions

### Compilation
Clone the repository and compile the project using `make`:
```bash
make
```
Available Makefile rules:
* `make` / `make all`: Compiles `libft` and builds the `push_swap` executable.
* `make clean`: Removes all object files (`.o`).
* `make fclean`: Removes all object files, `libft.a`, and the `push_swap` binary.
* `make re`: Rebuilds the project from scratch.

### Execution
Run `push_swap` with a list of integers (passed as separate arguments or inside a single quoted string):
```bash
./push_swap 5 -3 42 0 17 -8
./push_swap "5 -3 42 0 17 -8"
```

You can combine flags to force an algorithm or display benchmark metrics:
```bash
./push_swap --medium 42 12 7 99 3
./push_swap --bench --adaptive 8 2 6 4 0
```

To verify that the output instructions properly sort the stack, pipe the result into `checker_linux`:
```bash
ARG="4 67 3 87 23"; ./push_swap $ARG | ./checker_linux $ARG
```

---

## 🧠 Algorithms Discussion

Before running the medium and complex algorithms, our program applies **index compression**: regardless of whether the input contains negative numbers or very large values (like `INT_MIN` or `INT_MAX`), every number is replaced by its final sorted position from `0` (smallest) to `N - 1` (largest). This makes grouping and bit comparisons uniform and predictable.

### 1. Simple Strategy: Bubble Sort Adaptation

* **How it works:** We scan through `stack_a` by comparing the top two elements and swapping them (`sa`) whenever the top one is larger. The smaller value is pushed to `stack_b` (`pb`), allowing the largest unsorted number to "sink" to the bottom of `stack_a`. Once a pass finishes, everything in `stack_b` is pushed back to `stack_a` (`pa`), and the process repeats until the stack is completely ordered.

* **Why we chose it:** It is straightforward to implement and stops immediately as soon as the stack is sorted, making it a reliable fallback when the input list is already almost in order (disorder below 20%).

### 2. Medium Strategy: Chunk / Butterfly Sort

* **How it works:** Instead of sorting one number at a time, we divide the indexed range `[0, N - 1]` into sliding windows ("chunks"). As we scan `stack_a`, any number falling inside the current window is pushed to `stack_b` (`pb`). Numbers from the lower half of the window are rotated to the bottom of `stack_b` (`rb`), while numbers from the upper half stay near the top. This naturally organizes `stack_b` into an hourglass shape where the largest numbers sit near the top and bottom edges. Finally, we pull numbers back into `stack_a` (`pa`) from largest to smallest, always choosing the shortest rotation direction (`rb` or `rrb`).

* **Why we chose it:** Grouping numbers into chunks avoids wasting rotations searching for a single element across the whole stack. It consistently sorts 100 numbers in ~600 moves and 500 numbers in ~5,000 moves.

### 3. Complex Strategy: Binary LSD Radix Sort

* **How it works:** Because we only have two stacks (`stack_a` and `stack_b`), we can treat them as two buckets: bucket `0` and bucket `1`. Starting from the rightmost bit (least significant digit) of each indexed number up to the leftmost bit, we inspect the top element of `stack_a`: if its current bit is `0`, we push it to `stack_b` (`pb`); if its bit is `1`, we keep it in `stack_a` and rotate it to the bottom (`ra`). At the end of each bit pass, all elements from `stack_b` are pushed back on top of `stack_a` (`pa`). Repeating this for every bit position automatically sorts the entire stack.

* **Why we chose it:** Radix sort does not depend on how shuffled the input is—it always performs the exact same number of passes without recursion, guaranteeing fast and stable execution on large or heavily scrambled datasets.

### 4. Adaptive Mode
* **How it works:** Before sorting, the program counts how many pairs of numbers are out of order relative to the total number of pairs. Based on this disorder percentage, it automatically picks the most suitable algorithm:

  * **Low disorder (< 20%):** Runs the Simple strategy.

  * **Moderate disorder (20% to 49%):** Runs the Medium (Chunk) strategy.

  * **High disorder (≥ 50%):** Runs the Complex (Radix) strategy.


---

## Learner's Contribution

| Learner | Contribution |
| :--- | :--- |
| ahamdi-c | Benchmark mode, Stack data structure, Operations, Simple strategy |
| artmeuni | Medium and Complex strategy, Argument parsing and treatment |

---

## ⚙️ Resources

### 🧪 Testing tools
- [ftorture](https://github.com/HorusExE69/ftorture)
- [PSV](https://github.com/Raoul1808/psv)

### 🔍 Documentation

* [Introduction to Sorting Techniques](https://www.geeksforgeeks.org/dsa/introduction-to-sorting-algorithm/)
* [Radix Sort Algorithm ](https://www.geeksforgeeks.org/dsa/radix-sort/)
* [Big-O Cheat Sheet: Algorithmic Complexity Overview](https://bigocheatsheet.com)
* [Visualgo: Sorting Algorithms Visualization](https://visualgo.net/en/sorting)
* 42 `push_swap` Subject Documentation & Algorithmic Complexity Guidelines

### AI Usage

AI tools were used during development as a learning and debugging assistant for:

* Clarifying bitwise operations (`>>`, `&`) and base-2 exponentiation in LSD Radix sort.

* Reviewing edge cases in input validation (integer overflow detection with `ft_atol`, duplicate zeros, and flag parsing).

* Debugging memory initialization issues reported by Valgrind and structuring Makefile rules.

All core architecture, data structures, sorting implementations, and final code integration were written, tested, and verified by the authors (`ahamdi-c` and `artmeuni`).
