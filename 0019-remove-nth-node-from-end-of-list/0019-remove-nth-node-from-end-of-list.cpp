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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int l = 0;
        ListNode *temp = head;
        while(temp){
            l++;
            temp=temp->next;
        }
        if(l-n==0)return head->next;
        int target = l-n;
        temp  =head;
        int i=0;
        while(temp){
            i++;
            if(i==target){
                ListNode *dummy  = temp->next;
                temp->next = dummy->next;
                temp = dummy->next;
                dummy->next = NULL;
                delete dummy;
            }
            else{
                temp = temp->next;
            }
        }
        return head;
    }
};