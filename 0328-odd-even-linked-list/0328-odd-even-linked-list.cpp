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
    ListNode* oddEvenList(ListNode* head) {
        ListNode odd(-1);
        ListNode *right =& odd;
        ListNode even(-1);
        ListNode *left = &even,*temp = head;
        int count = 0;
        while(temp){
            count++;
            if(count%2!=0){
                right->next = temp;
                right  =right->next;
            }
            else{
                left->next = temp;
                left =left->next;
            }
            temp = temp->next;
        }
        left->next = NULL;
        right->next = even.next;
        return odd.next;
    }
};