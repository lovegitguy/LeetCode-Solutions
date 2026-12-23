# 234. Palindrome Linked List

## Problem Explanation

Given the head of a singly linked list, determine whether the linked list is a palindrome.

A palindrome is a sequence that reads the same forward and backward.

**Example 1:**

```cpp
Input: head = [1, 2, 2, 1]
Output: true
```

**Example 2:**

```cpp
Input: head = [1, 2]
Output: false
```

We need to determine whether the sequence of node values is identical when traversed from both directions.

Since a singly linked list does not support backward traversal, we need an efficient way to compare its two halves.

## Approach: Slow and Fast Pointers + In-place Reversal

### Intuition

A straightforward approach would be to copy all linked list values into an array and compare the array from both ends.

However, this requires \(O(n)\) extra space.

We can optimize the space complexity to \(O(1)\) by using three operations:

1. Find the middle of the linked list.
2. Reverse the second half of the linked list.
3. Compare the first half with the reversed second half.

This allows us to compare corresponding elements without using an additional array or stack.


## C++ Solution

```cpp
class Solution {
public:
    bool isPalindrome(ListNode* head) {
        if (!head || !head->next) return true;

        ListNode* slow = head;
        ListNode* fast = head;

        while (fast && fast->next) {
            slow = slow->next;
            fast = fast->next->next;
        }

        ListNode* prev = nullptr;
        ListNode* curr = slow;

        while (curr) {
            ListNode* next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }

        ListNode* left = head;
        ListNode* right = prev;

        bool ok = true;

        while (right) {
            if (left->val != right->val) {
                ok = false;
                break;
            }

            left = left->next;
            right = right->next;
        }

        return ok;
    }
};
```

## Complexity Analysis

Let \(n\) be the number of nodes in the linked list.

**Time Complexity: \(O(n)\)**

The algorithm performs three major operations:

1. Finding the middle takes \(O(n)\).
2. Reversing the second half takes \(O(n)\).
3. Comparing both halves takes \(O(n)\).

These operations are performed sequentially.

Therefore:

\[
O(n)+O(n)+O(n)=O(n)
\]

The overall time complexity is \(O(n)\).

**Space Complexity: \(O(1)\)**

We only use a fixed number of pointers and variables.

The reversal happens directly by modifying the existing `next` pointers. No additional array, stack, or linked list is created.

Therefore, the auxiliary space complexity is \(O(1)\).

## Edge Cases

1. **Empty linked list:** `[]` — Returns `true`.
2. **Single node:** `[1]` — Returns `true`.
3. **Two identical nodes:** `[1, 1]` — Returns `true`.
4. **Two different nodes:** `[1, 2]` — Returns `false`.
5. **Odd-length palindrome:** `[1, 2, 3, 2, 1]` — Returns `true`.
6. **Even-length palindrome:** `[1, 2, 2, 1]` — Returns `true`.
7. **Non-palindrome:** `[1, 2, 3, 4]` — Returns `false`.

## Important Implementation Note

This implementation reverses the second half of the original linked list but does not restore its original structure before returning.

Consequently, the input linked list remains modified.

If the original linked list must be preserved, reverse the second half again before returning.

## Key Takeaway

This problem combines three important linked list techniques:

- Slow and fast pointers for finding the middle.
- In-place pointer manipulation for reversing a linked list.
- Simultaneous traversal for comparing two linked lists.

The most important learning is that **we can solve palindrome problems on linked lists in \(O(n)\) time and \(O(1)\) auxiliary space without converting the linked list into an array**.