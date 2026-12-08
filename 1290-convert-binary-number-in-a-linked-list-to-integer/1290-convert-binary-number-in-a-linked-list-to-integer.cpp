/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* reverse(ListNode* head, ListNode* prev){
        if(!head){
            return prev;
        }
        ListNode* next=head->next;
        head->next=prev;
        return reverse(next,head);
    }
    int getDecimalValue(ListNode* head) {
        ListNode* prev=nullptr;
        ListNode* a=reverse(head,prev);
        int sum=0;
        int count=0;
        while(a){
            int val=pow(2,count);
            sum=sum+(val*a->val);
            a=a->next;
            count++;
        }
        return sum;
    }
};