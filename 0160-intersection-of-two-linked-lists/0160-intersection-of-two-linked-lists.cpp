/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        unordered_set<ListNode *>memo;
        ListNode  *temp =headA;
        while(temp){
            memo.insert(temp);
            temp =temp->next;
        }
        temp = headB;
        while(temp){
            if(memo.count(temp)){
            return temp;
            }
            temp = temp->next;
        }
        return NULL;
    }
};