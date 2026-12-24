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
        if (!head || !head->next) return head;
        
        ListNode* dummy = new ListNode(-1, head);
        ListNode* prev = dummy;
        ListNode* curr = head;
        
        while (curr && curr->next) {
            if (curr->val == curr->next->val) {
                // Skip all nodes with the same duplicate value
                while (curr->next && curr->val == curr->next->val) {
                    curr = curr->next;
                }
                // Connect prev to the node right after the duplicates
                prev->next = curr->next;
            } else {
                // Current node is unique, so advance prev
                prev = prev->next;
            }
            curr = curr->next;
        }
        
        ListNode* result = dummy->next;
        delete dummy;
        return result;
    }
};
