# 383D - Antimatter

**Codeforces Problem:** [383D - Antimatter](https://codeforces.com/problemset/problem/383/D)

**Rating:** 2300

## Problem

Given an array of positive integers, choose a non-empty contiguous subarray and assign either a positive or negative sign to each of its elements.

A configuration is valid if the resulting signed sum equals zero.

Count the total number of valid configurations modulo `10^9 + 7`.

Two configurations are considered different if they use different subarrays or assign different signs to at least one element.

## Approach

Use **Dynamic Programming with Rolling Arrays**.

Define `dp[d]` as the number of non-empty contiguous subarrays ending at the previous position whose signed sum equals `d`.

For each new element `a[i]`, construct a new DP array:

1. Start a new subarray containing only the current element. It contributes two configurations with sums `+a[i]` and `-a[i]`.
2. Extend every previously existing subarray by adding the current element with either a positive or negative sign.

The transitions are:

\[
ndp[d+a_i] \mathrel{+}= dp[d]
\]

\[
ndp[d-a_i] \mathrel{+}= dp[d]
\]

All transitions are performed modulo `10^9 + 7`.

After processing the current element, add `ndp[0]` to the answer because it represents all valid configurations ending at this position.

Two arrays, `dp` and `ndp`, are sufficient because each state depends only on the previous position.

## Key Techniques

- Dynamic Programming
- Contiguous Subarray DP
- Signed Sum State
- Rolling Arrays
- Modular Arithmetic

## Complexity

Let `A` be the sum of all array elements.

- **Time Complexity:** `O(n * A)`
- **Space Complexity:** `O(A)`

Since the sum of all elements is at most `10000`, the DP state range is bounded.

## Source

[Codeforces - 383D](https://codeforces.com/problemset/problem/383/D)
