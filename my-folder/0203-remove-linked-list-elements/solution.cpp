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
    ListNode* removeElements(ListNode* head, int val) {
        ListNode *ptr = head, *previous;

        while (ptr) {
            if (ptr->val == val) {
                if (ptr == head) {
                    head = head->next;
                    delete ptr;
                    ptr = head;
                } else {
                    previous->next = ptr->next;
                    delete ptr;
                    ptr = previous->next;
                }
            } else {
                previous = ptr;
                ptr = ptr->next;
            }
        }

        return head;
    }
};
