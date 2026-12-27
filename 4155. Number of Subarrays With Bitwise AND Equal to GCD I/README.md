# Count Subarrays Where AND Equals GCD

## Approach: Dynamic Programming + Bitwise AND + GCD

### Intuition

We need to count the number of contiguous subarrays where the bitwise AND of all elements is equal to their GCD.

A brute-force approach would generate every possible subarray and calculate its AND and GCD. However, this would be inefficient for large arrays.

Instead, we maintain information about the subarrays ending at the previous index and extend them using the current element.

### Algorithm

1. Maintain a vector named `previous` that stores information about subarrays ending at the previous index.
2. Each entry contains three values:
   - `AND`: Bitwise AND of the subarray.
   - `GCD`: Greatest common divisor of the subarray.
   - `Count`: Number of subarrays having these values.
3. For every new element:
   - Create a new subarray containing only the current element.
   - Extend every previously stored subarray by including the current element.
   - Calculate the updated AND using the bitwise `&` operator.
   - Calculate the updated GCD using `gcd()`.
4. Merge consecutive entries having identical AND and GCD values by adding their counts.
5. Whenever the AND equals the GCD, add the corresponding count to the answer.
6. Replace `previous` with the newly calculated states.

### C++ Concepts Used

- **Bitwise AND (`&`):** Performs a bitwise AND operation between two integers.
- **GCD:** Calculates the greatest common divisor using `gcd()`.
- **Dynamic Programming:** Reuses information from previously processed subarrays.
- **State Compression:** Groups subarrays with identical AND and GCD values instead of storing every individual subarray.

### Complexity Analysis

Let `n` be the size of the array.

- **Time Complexity:** Approximately `O(n × B × log M)`, where `B` is the number of distinct compressed states (bounded by the number of possible bitwise AND values), and `M` is the maximum array value.
- **Space Complexity:** `O(B)` for maintaining the compressed states.

### Key Takeaway

Instead of calculating AND and GCD independently for every possible subarray, we compress subarrays that share the same properties. This significantly reduces redundant calculations.