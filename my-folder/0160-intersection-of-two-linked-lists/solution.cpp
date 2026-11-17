#include <stack>

using namespace std;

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
    ListNode* getIntersectionNode(ListNode* headA, ListNode* headB) {
        stack<ListNode*> s1, s2;
        ListNode *l1 = headA, *l2 = headB;
        ListNode* x = NULL;

        while (l1) {
            s1.push(l1);
            l1 = l1->next;
        }

        while (l2) {
            s2.push(l2);
            l2 = l2->next;
        }

        while (!s1.empty() && !s2.empty()) {
            if (s1.top() != s2.top()) {
                break;
            }

            x = s1.top();
            s1.pop();
            s2.pop();
        }

        return x;
    }
};
