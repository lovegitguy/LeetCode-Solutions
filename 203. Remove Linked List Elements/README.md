# Remove Linked List Elements

## Problem
Given the head of a singly linked list and an integer `val`, remove all nodes whose value equals `val`.

Return the head of the modified linked list.

## Approach: Dummy Node and Pointer Manipulation

Removing nodes from a linked list requires careful pointer manipulation.

The main challenge occurs when the nodes that need to be removed appear at the beginning of the linked list.

To handle this uniformly, we introduce a dummy node before the original head.

### Why Use a Dummy Node?

The dummy node simplifies deletion because every original node now has a predecessor.

This eliminates the need for separate logic to handle head-node deletion.

We maintain two pointers:

- `previous`: Points to the node immediately before the current node.
- `current`: Points to the node currently being examined.

## Algorithm

1. Create a dummy node and connect it to the original head.
2. Initialize `previous` to the dummy node and `current` to the original head.
3. Traverse the linked list while `current` is not `nullptr`.
4. If `current->val == val`:
   - Connect `previous->next` to `current->next`.
   - Delete the current node to release its dynamically allocated memory.
   - Move `current` to `previous->next`.
5. Otherwise:
   - Move `previous` to `current`.
   - Move `current` to `current->next`.
6. Store the updated head using `dummy->next`.
7. Delete the dummy node.
8. Return the updated head.

## Complexity Analysis

Let `n` represent the number of nodes in the linked list.

- **Time Complexity:** O(n) — Every node is visited exactly once.
- **Space Complexity:** O(1) — Only a constant number of pointers are maintained.

## Key Concepts

- Singly linked lists
- Dummy nodes
- Pointer manipulation
- Node deletion
- Dynamic memory management
- `nullptr`
- Memory deallocation using `delete`