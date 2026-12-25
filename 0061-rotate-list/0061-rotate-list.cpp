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
    ListNode* rotateRight(ListNode* head, int k) {
        if(!head)return head;
        if(k==0)return head;
        int n = 0;
        ListNode *temp = head;
        while(temp){
            n++;
            temp = temp->next;
        }
        if(k%n==0)return head;
        temp = head;
        int tar = n-k%n;
        int i=0;
        while(temp){
            i++;
            if(i==tar){
                break;
            }
            temp = temp->next;
        }
        ListNode *torotate = temp->next;
        temp ->next = NULL;
        temp = torotate;
        while(temp->next){
            temp=temp->next;
        }
        temp->next = head;
        return torotate;
    }
};