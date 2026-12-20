# Calculate Score

## Problem
Given a string `word`, a string `chars` containing available characters, and an array `limits` representing the maximum available frequency of each corresponding character, calculate the maximum number of characters from `word` that can be formed using the available character limits.

## Approach
- Create a frequency array of size 26 to represent the available limits for lowercase English letters.
- Traverse the `chars` string and assign the corresponding limit from the `limits` array to each character.
- Traverse the `word` string character by character.
- Check whether the current character has an available frequency greater than zero.
- If available, increment the answer and decrease its frequency by one.
- Return the total number of characters that can be accommodated.

## Key Concepts
- Frequency Counting
- Character Mapping
- Array Indexing
- Greedy Approach
- String Traversal

## C++ Solution

```cpp
class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int alphabets[26] = {0};

        for (int i = 0; i < chars.size(); i++) {
            alphabets[chars[i] - 'a'] = limits[i];
        }

        int answer = 0;

        for (char c : word) {
            if (alphabets[c - 'a'] > 0) {
                answer++;
                alphabets[c - 'a']--;
            }
        }

        return answer;
    }
};
```

## Complexity Analysis
Let N be the length of `chars` and M be the length of `word`.

- **Time Complexity:** O(N + M), as we traverse both strings exactly once.
- **Space Complexity:** O(1), as the frequency array always contains exactly 26 elements.