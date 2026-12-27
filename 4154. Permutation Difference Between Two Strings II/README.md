# Find Permutation Difference

## Approach: Frequency-Based Position Mapping

### Intuition

We are given two strings, `s` and `t`, containing the same characters in potentially different orders.

The goal is to calculate the total absolute difference between the positions of corresponding characters in both strings.

Since characters can appear multiple times, we need to maintain their positions in order rather than storing only one position per character.

### Algorithm

1. Create two arrays of vectors:
   - `positionS` stores the positions of characters in string `s`.
   - `positionT` stores the positions of characters in string `t`.
2. Traverse both strings simultaneously.
3. For every character, store its index in the corresponding vector using `s[i] - 'a'` and `t[i] - 'a'`.
4. Iterate through all 26 lowercase English letters.
5. For every occurrence of a character:
   - Retrieve its position in both strings.
   - Calculate the absolute difference between the positions.
   - Add the difference to `totalDifference`.
6. Return the total difference.

### C++ Concepts Used

- **Vector of Vectors:** Stores multiple positions for each character.
- **Character Indexing:** `s[i] - 'a'` maps lowercase letters to indices from 0 to 25.
- **Absolute Difference:** Calculates the distance between two positions.
- **Frequency-Based Mapping:** Preserves the order of repeated character occurrences.

### Complexity Analysis

Let `n` be the length of the strings.

- **Time Complexity:** `O(n + 26)`, which simplifies to `O(n)`.
- **Space Complexity:** `O(n + 26)`, which simplifies to `O(n)`.

### Key Takeaway

When characters can repeat, storing all their positions in vectors allows us to match corresponding occurrences correctly instead of overwriting earlier positions.