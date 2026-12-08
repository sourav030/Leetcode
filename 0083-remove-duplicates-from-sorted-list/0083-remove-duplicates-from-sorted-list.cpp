class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode* head1 = new ListNode(-121);
        ListNode* tail = head1;

        while (head) {
            if (tail->val != head->val) {
                tail->next = head;
                tail = tail->next;
            }

            head = head->next;
        }

        tail->next = nullptr;

        return head1->next;
    }
};