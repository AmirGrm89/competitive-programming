# 339D - Xenia and Bit Operations

**Codeforces Problem:** 339D - Xenia and Bit Operations

## Problem

Given an array of `2^n` integers, process point updates and output the value obtained by repeatedly combining adjacent elements.

The operations alternate between bitwise OR and bitwise XOR, starting from the bottom level:

- If `n` is odd, the first level uses OR.
- If `n` is even, the first level uses XOR.

After each update, output the value at the root of the resulting binary tree.

## Approach

Use a **Segment Tree** with alternating bitwise operations.

Each leaf represents one element of the original array.

For every internal node:

- Apply bitwise OR if its level requires OR.
- Apply bitwise XOR if its level requires XOR.

The operation alternates between consecutive levels.

The initial operation at the first level above the leaves depends on the parity of `n`:

- Odd `n`: OR
- Even `n`: XOR

During a point update, only the nodes on the path from the modified leaf to the root need to be recalculated.

The root stores the final value required after each update.

## Key Techniques

- Segment Tree
- Point Update
- Bitwise OR
- Bitwise XOR
- Recursive Tree Construction

## Complexity

Let `N = 2^n`.

- **Build:** `O(N)`
- **Each Update:** `O(log N)`
- **Total:** `O(N + m log N)`
- **Memory:** `O(N)`

## Source

[Codeforces - 339D: Xenia and Bit Operations](https://codeforces.com/problemset/problem/339/D)
