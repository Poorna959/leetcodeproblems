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
private:
    ListNode *merge(ListNode *l,ListNode *r){
        ListNode dummy(0);
        ListNode *temp =&dummy;
        while(l!=nullptr && r!=nullptr){
            if(l->val < r->val){
                temp->next=l;
                temp = temp->next;
                l=l->next;
            }
            else{
                temp->next=r;
                temp = temp->next;
                r=r->next;
            }
        }
        if(l!=nullptr)temp->next=l;
        if(r!=nullptr)temp->next=r;
        return dummy.next;
    }
    ListNode *mergesort(ListNode *head){
        if(head==nullptr || head->next==nullptr)return head;

        ListNode *slow=head;
        ListNode *fast =head->next;
        while(fast!=nullptr && fast->next!=nullptr){
            fast = fast->next->next;
            slow=slow->next;
        }
        ListNode *right =slow->next;
        slow->next=NULL;
        ListNode *left =head;

        ListNode *leftsort = mergesort(left);
        ListNode *rightsort =mergesort(right);
        return merge(leftsort,rightsort);
    }
public:
    ListNode* sortList(ListNode* head) {
        return mergesort(head);
    }
};