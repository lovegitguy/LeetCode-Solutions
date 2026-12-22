class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        ListNode* previous=nullptr;
        ListNode* current=head;

        while (current!=nullptr){
        ListNode* newNode= current->next;
        current->next=previous;
        previous=current;
        current=newNode;
        }
        return previous;
    }
};