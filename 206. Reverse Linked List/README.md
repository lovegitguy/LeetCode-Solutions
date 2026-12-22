# Reverse Linked List

## Approach: Iterative Reversal Using Three Pointers

### Intuition
A singly linked list can only be traversed in the forward direction because each node stores a pointer to the next node.

To reverse it, we need to change the direction of every node's `next` pointer.

We use three pointers:
- **Previous:** Tracks the previously processed node.
- **Current:** Points to the node currently being processed.
- **NewNode:** Temporarily stores the next node so that we don't lose the remaining linked list.

Initially, `previous` is `nullptr` because the new tail node must point to `nullptr`.

### Algorithm
1. Initialize `previous` to `nullptr` and `current` to `head`.
2. Traverse the linked list while `current` is not `nullptr`.
3. Store `current->next` in `newNode` to preserve the remaining list.
4. Reverse the current node's link by assigning `current->next = previous`.
5. Move `previous` to `current`.
6. Move `current` to `newNode`.
7. Once traversal is complete, return `previous` as the new head.

### Complexity Analysis
- **Time Complexity:** O(n) — Every node is visited exactly once.
- **Space Complexity:** O(1) — Reversal is performed in-place using three pointers, without allocating additional nodes.