# 819. Most Common Word

## Problem
Given a paragraph and a list of banned words, find the most frequently occurring word that is not banned.

Words are case-insensitive, and punctuation should not affect word identification.

## Approach: Hash Map + Hash Set + String Traversal

### Intuition
We need to count the occurrences of each valid word while ignoring punctuation, uppercase/lowercase differences, and banned words.

We use:
- `unordered_set` to efficiently check whether a word is banned.
- `unordered_map` to store the frequency of each valid word.

Instead of splitting the paragraph, we traverse it character by character and construct words manually.

### Algorithm
1. Insert all banned words into an `unordered_set` for efficient lookup.
2. Create an `unordered_map` to store word frequencies.
3. Traverse the paragraph character by character.
4. If the current character is alphabetic:
   - Convert it to lowercase.
   - Append it to the current word.
5. When a non-alphabetic character is encountered:
   - Check whether the current word is empty.
   - If it is not banned, increment its frequency.
   - Update the most frequent word if its frequency exceeds the current maximum.
   - Clear the current word.
6. Return the most common valid word.

The loop also processes the position immediately after the last character, ensuring that the final word is counted even when the paragraph does not end with punctuation.

## Complexity Analysis

Let:
- `n` = length of the paragraph
- `b` = number of banned words
- `u` = number of distinct words

**Time Complexity:** `O(n + b)`

- Inserting banned words takes `O(b)` average time.
- Traversing the paragraph takes `O(n)` time.
- Hash map and hash set operations take `O(1)` average time per operation, excluding the cost of hashing strings.

**Space Complexity:** `O(b + u)`

- The banned set stores `b` words.
- The frequency map stores up to `u` distinct words.

## Key Concepts
- `unordered_map`
- `unordered_set`
- String Traversal
- Character Classification (`isalpha`)
- Case Conversion (`tolower`)
- Frequency Counting
- Hashing