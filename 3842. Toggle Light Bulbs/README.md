# LeetCode 3842 – Toggle Light Bulbs

## Problem Statement

Given an array `bulbs`, where each integer represents a bulb that needs to be toggled, return the bulbs that remain ON after processing all toggles.

Each occurrence toggles the corresponding bulb:

- Even number of toggles → OFF.
- Odd number of toggles → ON.

Return the resulting bulb numbers in ascending order.

## Approach: Frequency Counting Using Map

### Intuition

A bulb's final state depends on how many times it appears in the input array.

We use a `map<int, int>` to count the frequency of each bulb.

Since `map` automatically stores keys in ascending order, we don't need to sort the result separately.

### Code

```cpp
class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int, int> frequency;
        vector<int> answer;

        for(int i = 0; i < bulbs.size(); i++){
            frequency[bulbs[i]]++;
        }

        for(auto it = frequency.begin(); it != frequency.end(); it++){
            if(it->second % 2 != 0){
                answer.push_back(it->first);
            }
        }

        return answer;
    }
};
```

## Complexity Analysis

Let `n` be the number of elements and `k` be the number of distinct bulbs.

- **Time Complexity:** O(n log k) – Counting frequencies using a map takes O(log k) per insertion, followed by O(k) iteration.
- **Space Complexity:** O(k) – The map stores at most `k` distinct bulbs.

## Key Takeaways

1. Two toggles cancel each other out.
2. Only bulbs with odd frequencies remain ON.
3. C++ `map` maintains keys in ascending order.
4. Frequency counting avoids explicitly simulating every toggle.