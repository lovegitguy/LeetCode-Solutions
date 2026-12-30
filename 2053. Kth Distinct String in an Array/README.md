# 2053. Kth Distinct String in an Array

## Problem Summary

A **distinct string** is a string that appears **exactly once** in `arr`. Given an array of strings `arr` and an integer `k`, return the `k`-th distinct string in order of appearance. If fewer than `k` distinct strings exist, return `""`.

### Examples

| Input (`arr`, `k`) | Output | Notes |
| --- | --- | --- |
| `["d","b","c","b","c","a"]`, `k = 2` | `"a"` | Distinct strings in order: `"d"` (1st), `"a"` (2nd) |
| `["aaa","aa","a"]`, `k = 1` | `"aaa"` | All strings appear once |
| `["a","b","a"]`, `k = 3` | `""` | Only `"b"` is distinct (fewer than 3) |

### Constraints

- `1 <= k <= arr.length <= 1000`
- `1 <= arr[i].length <= 5`
- `arr[i]` consists of lowercase English letters.

## Approach

Two-pass hash map counting:

1. **Count frequencies:** Traverse `arr` and store each string's occurrence count in `Frequency`.
2. **Select the `k`-th unique string:** Traverse `arr` again in original order, incrementing `countOfOccurrence` whenever `Frequency[s] == 1`. Return `s` as soon as `countOfOccurrence == k`.
3. **Fallback:** Return `""` if the loop finishes without reaching `k`.

## C++ Solution

```cpp
class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> Frequency;
        for (const string& s : arr) {
            Frequency[s]++;
        }

        int countOfOccurrence = 0;
        for (const string& s : arr) {
            if (Frequency[s] == 1) {
                countOfOccurrence++;
                if (countOfOccurrence == k) {
                    return s;
                }
            }
        }

        return "";
    }
};
```

## Complexity Analysis

- **Time Complexity:** `O(n * L)` on average, where `n` is `arr.length` and `L <= 5` is the average string length (hashing each string across two passes; worst-case hash collisions can degrade lookup).
- **Space Complexity:** `O(n * L)` to store unique strings and their counts in `Frequency`.