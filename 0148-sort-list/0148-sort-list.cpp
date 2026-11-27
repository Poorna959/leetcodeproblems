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
         ListNode dummy(0); // Dummy node simplifies head handling
        ListNode* tail = &dummy;

        while (l != nullptr && r != nullptr) {
            if (l->val < r->val) {
                tail->next = l;
                l = l->next;
            } else {
                tail->next = r;
                r = r->next;
            }
            tail = tail->next;
        }

        // Attach whichever list still has remaining nodes
        if (l != nullptr) tail->next = l;
        if (r != nullptr) tail->next = r;

        return dummy.next;
    }
    ListNode *mergesort(ListNode * head){
        // Base case: 0 or 1 node is already sorted
        if (head == nullptr || head->next == nullptr) {
            return head;
        }

        // Find the middle using slow and fast pointers
        ListNode* slow = head;
        ListNode* fast = head->next; // Start at head->next for even splitting

        while (fast != nullptr && fast->next != nullptr) {
            slow = slow->next;
            fast = fast->next->next;
        }

        // Split the list into two halves
        ListNode* right = slow->next;
        slow->next = nullptr;
        ListNode* left = head;

        // Recursively sort both halves and merge them
        left = mergesort(left);
        right = mergesort(right);

        return merge(left, right);
    }

public:
    ListNode* sortList(ListNode* head) {
        return mergesort(head);
    }
};