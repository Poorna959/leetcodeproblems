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
    ListNode* deleteDuplicates(ListNode* head) {
        unordered_map<int,int> memo;
        ListNode * temp,*prev;
        temp = head;
        while(temp!=NULL){
            if(memo.find(temp->val)!=memo.end()){
                prev->next =temp->next;
                temp->next=NULL;
                temp = prev->next;
            }
            else{
                memo[temp->val]=1;
                prev = temp;
                temp=temp->next;
            }
            
            
        }
        return head;
    }
};