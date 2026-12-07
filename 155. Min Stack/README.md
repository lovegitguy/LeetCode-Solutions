# Min Stack

## Problem
Design a stack data structure that supports the following operations in constant time:

- `push(value)`: Push an element onto the stack.
- `pop()`: Remove the top element.
- `top()`: Return the top element.
- `getMin()`: Retrieve the minimum element currently present in the stack.

All operations must run in **O(1) time complexity**.

## Approach: Two Stacks

The solution uses two stacks:

1. **Main Stack (`st`):** Stores all the inserted elements.
2. **Minimum Stack (`minStack`):** Stores the minimum element at every corresponding stack position.

### Algorithm

**1. Push Operation**

- Push the new value into the main stack.
- Compare the value with the current minimum.
- If the minimum stack is empty or the new value is smaller than or equal to its top, push the new value.
- Otherwise, duplicate the current minimum by pushing `minStack.top()`.

**2. Pop Operation**

- Remove the top element from both stacks.
- This keeps both stacks synchronized.

**3. Top Operation**

- Return the top element of the main stack.

**4. GetMin Operation**

- Return the top element of the minimum stack.
- It always represents the minimum element currently present in the main stack.

### Why Two Stacks?

A normal stack cannot retrieve the minimum element in O(1) time without additional information.

The auxiliary minimum stack maintains the minimum value at every position, allowing us to retrieve it directly without traversing the main stack.

Using `<=` instead of `<` also handles duplicate minimum values correctly.

## Complexity Analysis

| Operation | Time Complexity |
|---|---|
| push() | O(1) |
| pop() | O(1) |
| top() | O(1) |
| getMin() | O(1) |

- **Space Complexity:** O(n) — Both stacks can store up to n elements.

## Key Concepts
- Stack
- Auxiliary Stack
- Minimum Tracking
- Constant Time Operations
- Data Structure Design