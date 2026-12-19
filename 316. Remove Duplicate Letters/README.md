# 361 Remove Duplicate Letters

## Approach: Greedy + Monotonic Stack

### Intuition
The goal is to construct the lexicographically smallest string containing every distinct character exactly once.

We use a greedy approach with a monotonic stack to maintain the smallest possible ordering of characters.

### Algorithm
1. Create a `last_idx` array to store the last occurrence of each character.
2. Maintain a `seen` array to track characters already present in the stack.
3. Traverse the string:
   - Skip the character if it is already in the stack.
   - While the stack is not empty, its top character is greater than the current character, and that character appears again later, remove it from the stack.
   - Push the current character and mark it as seen.
4. Return the resulting string.

### Complexity Analysis
- **Time Complexity:** O(n), where n is the length of the string. Each character is pushed and popped at most once.
- **Space Complexity:** O(1), since the auxiliary arrays have a fixed size of 26, excluding the output string.