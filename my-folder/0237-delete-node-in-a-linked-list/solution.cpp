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
    void deleteNode(ListNode* node) {
        ListNode *p = node, *q = node->next;
        while (q) {
            p->val = q->val;
            q = q->next;
            if (q)
                p = p->next;
        }

        p->next = NULL;
    }
};
