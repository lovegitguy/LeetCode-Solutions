# 187. Repeated DNA Sequences

**Problem:** Given a DNA string `s`, return all 10-letter-long sequences (substrings) that occur more than once in the string. Each repeated sequence should appear only once in the result.

**Approach:**
- If the string length is less than 10, return an empty vector.
- Use an `unordered_map` to maintain the frequency of each 10-character substring.
- Iterate through the string using a sliding window of length 10.
- Extract each substring using `substr(left, 10)`.
- Increment its frequency in the map.
- If its frequency becomes exactly 2, add it to the result.
- Return the result containing all repeated DNA sequences.

**Key Concept:** Sliding Window + Hash Map – A fixed-size window extracts every possible 10-character substring, while the hash map tracks its frequency efficiently.

**C++ Solution:**
```cpp
class Solution {
public:
    vector<string> findRepeatedDnaSequences(string s) {
        if (s.size() < 10)
            return {};

        unordered_map<string, int> counts;
        vector<string> result;

        for (int left = 0; left + 10 <= static_cast<int>(s.size()); ++left) {
            string window = s.substr(left, 10);

            if (++counts[window] == 2) {
                result.push_back(window);
            }
        }

        return result;
    }
};
```

**Example:**
- Input: `s = "AAAAACCCCCAAAAACCCCCCAAAAAGGGTTT"`
- Output: `["AAAAACCCCC", "CCCCCAAAAA"]`

**Complexity Analysis:**
- **Time Complexity:** \(O(n)\) – There are \(n-9\) windows, and each substring takes \(O(10)\) time. Since the window size is fixed, this is \(O(n)\).
- **Space Complexity:** \(O(n)\) – The hash map stores the distinct 10-character sequences.