# 292. Nim Game

## Problem
You are playing the Nim Game with a friend.

There are `n` stones on the table. You and your friend take turns removing between 1 and 3 stones.

You play first. The player who removes the last stone wins.

Determine whether you can win the game if both players play optimally.

## Approach: Mathematical Observation

### Intuition
The key observation is that every multiple of 4 is a losing position for the player whose turn it is.

If the number of stones is divisible by 4, whatever number of stones you remove (1, 2, or 3), your opponent can remove enough stones to make the total removed in both turns equal to 4.

This strategy can be repeated until no stones remain, leaving your opponent with the winning move.

If `n` is not divisible by 4, you can remove enough stones initially to leave a multiple of 4 for your opponent.

### Algorithm
1. Check whether `n` is divisible by 4.
2. If `n % 4 == 0`, return `false`.
3. Otherwise, return `true`.

## Complexity Analysis

**Time Complexity:** `O(1)`

Only one modulo operation and comparison are performed.

**Space Complexity:** `O(1)`

No additional data structures are required.

## Key Concepts
- Mathematical Observation
- Game Theory
- Modular Arithmetic
- Optimal Strategy