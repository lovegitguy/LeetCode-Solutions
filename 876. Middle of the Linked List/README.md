# Middle of the Linked List

## Approach: Slow and Fast Pointers (Floyd's Tortoise and Hare)

### Intuition
Instead of calculating the length of the linked list and traversing it again to find the middle, we can use two pointers moving at different speeds.

- **Slow Pointer:** Moves one node at a time.
- **Fast Pointer:** Moves two nodes at a time.

When the fast pointer reaches the end of the linked list, the slow pointer will be at the middle node.

### Algorithm
1. Initialize both `slow` and `fast` pointers at `head`.
2. Traverse the linked list while `fast` and `fast->next` are not `nullptr`.
3. Move `slow` one step forward.
4. Move `fast` two steps forward.
5. When the loop terminates, return `slow`.

For an even-length linked list, this approach returns the second middle node.

### Complexity Analysis
- **Time Complexity:** O(n) — The fast pointer traverses two nodes per iteration.
- **Space Complexity:** O(1) — Only two pointers are used, regardless of the list size.