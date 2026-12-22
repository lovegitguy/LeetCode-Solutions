# Minimum Deletions to Make Character Frequencies Unique

## Approach: Frequency Counting and Greedy

### Intuition
The objective is to ensure that the string contains at most `k` distinct characters by deleting the minimum number of characters.

Since deleting all occurrences of a character removes that distinct character, we need to remove the characters with the smallest frequencies first.

### Algorithm
1. Create a frequency array of size 26 to count the occurrences of each lowercase English letter.
2. Store the non-zero frequencies in a separate vector.
3. Calculate the number of distinct characters that must be removed:

   `extra = distinctCharacters - k`

4. If `extra` is less than or equal to zero, return `0`.
5. Sort the frequency vector in ascending order.
6. Delete all occurrences of the `extra` characters having the smallest frequencies.
7. Return the total number of deletions.

### Complexity Analysis
- **Time Complexity:** O(n + 26 log 26), which simplifies to O(n), where n is the length of the string.
- **Space Complexity:** O(26), which simplifies to O(1), since the frequency array has a fixed size and at most 26 frequencies are stored.