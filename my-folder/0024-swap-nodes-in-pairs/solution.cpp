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
    ListNode* swapPairs(ListNode* head) {
        ListNode *p, *q = head, *r;

        while (q && q->next) {
            if (q == head) head = q->next;
            r = q->next;
            if (p) p->next = q->next;
            q->next = r->next;
            r->next = q;
            p = q;
            q = q->next;
        }

        return head;
    }
};
