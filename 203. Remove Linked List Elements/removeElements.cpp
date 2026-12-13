class Solution
{
public:
    ListNode *removeElements(ListNode *head, int val)
    {
        ListNode *dummy = new ListNode(0);
        dummy->next = head;
        ListNode *current = head;

        ListNode *previous = dummy;

        while (current != nullptr)
        {
            if (current->val == val)
            {
                previous->next = current->next;
                delete current;
                current = previous->next;
            }

            else
            {
                previous = current;
                current = current->next;
            }
        }
        ListNode *newhead = dummy->next;
        delete dummy;
        return newhead;
    }
};