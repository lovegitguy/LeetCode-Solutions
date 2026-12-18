# Convert a Number to Hexadecimal

## Approach: Bit Manipulation

### Intuition

Hexadecimal is a base-16 number system that uses 16 characters:

`0123456789abcdef`

Each hexadecimal digit represents exactly **4 bits** (a nibble).

Instead of repeatedly dividing the number by 16, we use bit manipulation to extract its hexadecimal digits.

Since the problem supports negative integers, we convert the input into an unsigned 32-bit integer (`uint32_t`). This allows negative numbers to be represented using their 32-bit two's complement representation.

### Algorithm

1. Handle the edge case where `num == 0` by returning `"0"`.

2. Define a string containing all hexadecimal characters.

3. Convert `num` into an unsigned 32-bit integer using `static_cast<int>`.

4. Extract hexadecimal digits:
   - Use `val & 0xf` to obtain the last 4 bits.
   - Use the extracted value as an index into `hexChars`.
   - Append the corresponding hexadecimal character to the result.
   - Right-shift `val` by 4 bits using `val >>= 4` to process the next 4 bits.

5. Repeat until `val` becomes zero.

6. Reverse the resulting string because hexadecimal digits are extracted from right to left.

7. Return the final hexadecimal representation.

### Complexity Analysis

Let `n` represent the number of bits in the integer.

- **Time Complexity:** `O(1)` — A 32-bit integer requires at most 8 iterations, followed by reversing a string of at most 8 characters.
- **Space Complexity:** `O(1)` — The result contains at most 8 hexadecimal characters.

### Key Takeaway

Bit manipulation provides an efficient way to convert integers into hexadecimal representation.

- `val & 0xf` extracts the last 4 bits.
- `val >>= 4` removes the processed 4 bits.
- `uint32_t` ensures negative integers are handled using their 32-bit unsigned representation.