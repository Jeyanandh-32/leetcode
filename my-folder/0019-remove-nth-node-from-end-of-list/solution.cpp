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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* temp = head;
        stack<ListNode*> s;

        while (temp) {
            s.push(temp);
            temp = temp->next;
        }

        for (int i = 1; i <= n; i++) {
            if (s.top() == head) {
                head = head->next;
                return head;
            }
            s.pop();
        }

        ListNode* ptr1 = s.top();
        temp = ptr1->next;
        ptr1->next = temp->next;
        delete temp;

        return head;
    }
};
