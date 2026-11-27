# 197E - Paint Tree

**Codeforces Problem:** [197E - Paint Tree](https://codeforces.com/problemset/problem/197/E)

## Problem

Given a tree with `n` vertices and `n` points on a plane, assign each tree vertex to exactly one point such that:

- Every tree edge is represented by a straight segment connecting its corresponding points.
- Segments representing non-adjacent edges do not intersect.
- Segments representing adjacent edges intersect only at their common endpoint.

No three given points lie on the same straight line.

## Approach

Use a **Recursive Geometric Construction** based on angular sorting.

First, root the tree and calculate the size of every subtree using DFS.

For each recursive call corresponding to a tree vertex `u`:

1. Select the remaining point with the smallest x-coordinate and assign it to `u`.
2. Sort all other remaining points by their angular order around the selected point, using cross multiplication for exact comparisons.
3. For each child `v` of `u`, assign the next `sub[v]` consecutive points in this angular order to its subtree.
4. Recursively construct the embedding of each child subtree using its assigned points.

The consecutive angular partition ensures that different child subtrees occupy separate regions around their common parent, preventing intersections between edges belonging to different subtrees.

## Key Techniques

- Computational Geometry
- Tree DFS
- Subtree Sizes
- Recursive Construction
- Angular Sorting
- Cross Product Comparison
- Non-Crossing Tree Embedding

## Complexity

- **Time Complexity:** `O(n^2 log n)` in the worst case.
- **Space Complexity:** `O(n^2)` for the precomputed geometric information.

## Source

[Codeforces - 197E](https://codeforces.com/problemset/problem/197/E)
