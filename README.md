# TKU211231 — Data Structures and Algorithms
## Assignment 03: Arrays & Algorithm Analysis

---

### Student Information
- **Name:** Lailatussyifa Rindu Pramestiani
- **Student ID:** 24/538961/TK/59770

---

### Description of Each Solution

#### Problem 1 — Algorithm Analysis (Written PDF)
Step-by-step operation count T(n), Big-O classification, and best/worst case
reasoning for three code snippets (A, B, C). Submitted as a separate PDF file.

#### Problem 2 — DynArray (`problem2.cpp`)
A resizable integer array implemented using a plain `struct` and free functions
(no classes, no templates, no `std::vector`). The buffer starts with capacity 2
and doubles whenever the array is full. Implements 8 functions:
`initArray`, `freeArray`, `pushBack`, `insertAt`, `removeAt`,
`getAt`, `setAt`, and `printDynArr`.
Each function is annotated with its time complexity directly above its definition.

#### Problem 3 — Linear Search vs. Binary Search (`problem3.cpp`)
Implements iterative `linearSearch` and `binarySearch`, plus
`generateSortedArray` which returns `{0, 2, 4, ..., 2*(n-1)}`.
`main()` runs both algorithms on array sizes n ∈ {10, 100, 1000},
searching for an element at the midpoint (exists) and for -1 (does not exist),
then confirms both algorithms return the same index.
Complexity comparison table and written analysis submitted in the PDF.

#### Problem 4 — Amortized Analysis (Written PDF)
Full trace of 12 consecutive `pushBack` calls, total/average cost, geometric
series derivation, and comparison between doubling vs. fixed-increment (+4)
growth strategies. Submitted as part of the same PDF as Problem 1.

---

### Compilation Commands

```bash
# Problem 2
g++ -std=c++17 -Wall -Wextra -o problem2 problem2.cpp

# Problem 3
g++ -std=c++17 -Wall -Wextra -o problem3 problem3.cpp

# With AddressSanitizer (memory leak / out-of-bounds check)
g++ -std=c++17 -Wall -Wextra -g -fsanitize=address -o problem2 problem2.cpp
g++ -std=c++17 -Wall -Wextra -g -fsanitize=address -o problem3 problem3.cpp
```

---

### Known Issues / Limitations
- `insertAt`, `removeAt`, `getAt`, and `setAt` do not perform bounds checking;
  they assume the caller passes a valid index as specified in the assignment.
- `binarySearch` requires a sorted array; passing an unsorted array produces
  undefined behavior by design (as noted in the assignment tips).

---