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
        if (k == 0 || !head) return head;

        ListNode *temp = head;
        stack<ListNode *> s;
        int n = 0;
        while (temp) {
            s.push(temp);
            temp = temp->next;
            n++;
        }

        for (int i = 0; i < k%n; i++)
        {
            temp = s.top();
            s.pop();
            temp->next = head;
            head = temp;
            temp = s.top();
            temp->next = NULL;
        }

        return head;
    }
};
