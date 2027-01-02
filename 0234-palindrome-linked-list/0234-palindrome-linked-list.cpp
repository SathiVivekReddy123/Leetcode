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
    bool isPalindrome(ListNode* head) {
        if(head==NULL) return true;
        ListNode *slow=head,*fast=head;
        while(fast!=NULL && fast->next!=NULL){
            slow=slow->next;
            fast=fast->next->next;
        }
        ListNode *pr=NULL;
        while(slow!=NULL){
            ListNode *temp=slow->next;
            slow->next=pr;
            pr=slow;
            slow=temp;
        }
        slow=pr;
        pr=head;
        while(slow!=NULL){
            if(slow->val!=pr->val) return 0;
            slow=slow->next;
            pr=pr->next;
        }
        return 1;
    }
};