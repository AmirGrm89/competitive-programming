# 590D - Top Secret Task

**Codeforces Problem:** [590D - Top Secret Task](https://codeforces.com/problemset/problem/590/D)

## Problem

Given `n` soldiers, each with a specific value, choose exactly `k` soldiers and move them to the beginning of the sequence using at most `s` adjacent swaps.

The goal is to minimize the sum of the values of the selected soldiers.

## Approach

Use **Two-Dimensional Dynamic Programming**.

Define `dp[i][p]` as the minimum total value of selecting exactly `i` soldiers while requiring exactly `p` adjacent swaps to move them to the beginning.

Process the soldiers from left to right. For each soldier at position `j`, either skip them or select them.

If `i` soldiers have already been selected, choosing the soldier at position `j` requires an additional `j - i - 1` adjacent swaps.

The transition is:

\[
dp[i+1][p+j-i-1] = \min(dp[i+1][p+j-i-1],\ dp[i][p]+a_j)
\]

The number of selected soldiers is processed in descending order to ensure that each soldier is considered at most once.

Finally, the answer is the minimum value among all states that select exactly `k` soldiers and use at most `s` swaps.

## Key Techniques

- Dynamic Programming
- Two-Dimensional DP
- 0/1 Knapsack Pattern
- State Transition
- Optimization Under a Cost Constraint

## Complexity

Let `n` be the number of soldiers, `k` the required number of selected soldiers, and `S` the maximum considered swap count.

- **Time Complexity:** \(O(n \cdot k \cdot S)\)
- **Space Complexity:** \(O(n \cdot S)\)

## Source

[Codeforces - 590D](https://codeforces.com/problemset/problem/590/D)
