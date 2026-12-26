# LeetCode & DSA Problem Solving

A growing collection of **Data Structures & Algorithms** problems solved in **C** and **C++**, organized with problem links, core patterns, and time/space complexity analysis.

---

## Practice Overview

| Platform | Easy | Medium | Hard | Total |
| :--- | :---: | :---: | :---: | :---: |
| **LeetCode** | 10 | 1 | 0 | **11** |
| **GeeksforGeeks** | 1 | 0 | 0 | **1** |
| **Total Unique Problems** | **11** | **1** | **0** | **12** |

> *Note: `#0026 Remove Duplicates from Sorted Array` includes both C and C++ implementations (13 total source files).*

---

## Problem Analysis Table

| # | Problem | Platform | Difficulty | Language | Pattern / Technique | Time | Space | Solution |
| :---: | :--- | :---: | :---: | :---: | :--- | :---: | :---: | :---: |
| 0001 | [Two Sum](https://leetcode.com/problems/two-sum/) | LeetCode | Easy | C++ | Brute Force (Nested Loops) | O(n²) | O(1) | [C++](./0001-two-sum/0001-two-sum.cpp) |
| 0015 | [3Sum](https://leetcode.com/problems/3sum/) | LeetCode | Medium | C++ | Sorting + Two Pointers (Duplicate Skip) | O(n²) | O(log n)¹ | [C++](./0015-3sum/0015-3sum.cpp) |
| 0026 | [Remove Duplicates from Sorted Array](https://leetcode.com/problems/remove-duplicates-from-sorted-array/) | LeetCode | Easy | C / C++ | Two Pointers (Slow & Fast, In-Place) | O(n) | O(1) | [C](./0026-remove-duplicates-from-sorted-array/0026-remove-duplicates-from-sorted-array.c) · [C++](./0026-remove-duplicates-from-sorted-array/0026-remove-duplicates-from-sorted-array.cpp) |
| 0027 | [Remove Element](https://leetcode.com/problems/remove-element/) | LeetCode | Easy | C++ | Two Pointers (Read & Write Swap) | O(n) | O(1) | [C++](./0027-remove-element/0027-remove-element.cpp) |
| 0088 | [Merge Sorted Array](https://leetcode.com/problems/merge-sorted-array/) | LeetCode | Easy | C++ | Two Pointers (Auxiliary Merge) | O(m + n) | O(m + n) | [C++](./0088-merge-sorted-array/0088-merge-sorted-array.cpp) |
| 0283 | [Move Zeroes](https://leetcode.com/problems/move-zeroes/) | LeetCode | Easy | C++ | Two Pointers (Slow & Fast Swap) | O(n) | O(1) | [C++](./0283-move-zeroes/0283-move-zeroes.cpp) |
| 0344 | [Reverse String](https://leetcode.com/problems/reverse-string/) | LeetCode | Easy | C++ | Two Pointers (Opposite Ends) | O(n) | O(1) | [C++](./0344-reverse-string/0344-reverse-string.cpp) |
| 0977 | [Squares of a Sorted Array](https://leetcode.com/problems/squares-of-a-sorted-array/) | LeetCode | Easy | C++ | Partition + Two Pointers (Merge) | O(n) | O(n) | [C++](./0977-squares-of-a-sorted-array/0977-squares-of-a-sorted-array.cpp) |
| 1342 | [Number of Steps to Reduce a Number to Zero](https://leetcode.com/problems/number-of-steps-to-reduce-a-number-to-zero/) | LeetCode | Easy | C++ | Simulation / Iterative Reduction | O(log n) | O(1) | [C++](./1342-number-of-steps-to-reduce-a-number-to-zero/1342-number-of-steps-to-reduce-a-number-to-zero.cpp) |
| 2235 | [Add Two Integers](https://leetcode.com/problems/add-two-integers/) | LeetCode | Easy | C | Direct Computation | O(1) | O(1) | [C](./2235-add-two-integers/2235-add-two-integers.c) |
| 2278 | [Percentage of Letter in String](https://leetcode.com/problems/percentage-of-letter-in-string/) | LeetCode | Easy | C++ | Linear Scan / Frequency Counting | O(n) | O(1) | [C++](./2278-percentage-of-letter-in-string/2278-percentage-of-letter-in-string.cpp) |
| GFG | [Reverse Array](https://www.geeksforgeeks.org/problems/reverse-an-array/1) | GFG | Easy | C++ | Two Pointers (Opposite Ends) | O(n) | O(1) | [C++](./700889-reverse-array-GFG/700889-reverse-array.cpp) |

<sub>¹ Excluding output vector space; `O(log n)` reflects standard library sort recursion stack space.</sub>

---

## Patterns & Techniques Summary

| Pattern / Technique | Problems | Key Idea |
| :--- | :--- | :--- |
| **Two Pointers** | #0015, #0026, #0027, #0088, #0283, #0344, #0977, GFG Reverse Array | Track two indices moving in the same or opposite directions to filter, swap, reverse, or merge arrays cleanly. |
| **Sorting + Duplicate Skip** | #0015 | Sort first so converging pointers can find target sums while skipping duplicate triplets. |
| **Linear Scan / Counting** | #2278 | Count matching characters in a single pass through the string. |
| **Simulation / Math** | #1342, #2235 | Apply arithmetic reduction steps directly without extra data structures. |
| **Brute Force** | #0001 | Check all pairs `(i, j)` directly — simple baseline before optimizing with hash maps. |

---

## Setup & Environment

- **Languages**: C, C++
- **Tooling**: VS Code, GCC / G++, LeetHub
- **Author**: [@sahubhavna012-code](https://github.com/sahubhavna012-code)
