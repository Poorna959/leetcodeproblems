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
    ListNode* partition(ListNode* head, int x) {
        ListNode dummy(-1);
        ListNode faa(-1,head);
        ListNode *left = &dummy;
        ListNode *temp =&faa;
        while(temp->next){
            if(temp->next->val>=x){
                ListNode *flag = temp->next;
                temp ->next = flag->next;
                flag->next = NULL;
                left->next = flag;
                left = left->next;
            }
            else{
                temp = temp->next;
            }
        }
        temp->next = dummy.next;
return faa.next;



    }
};