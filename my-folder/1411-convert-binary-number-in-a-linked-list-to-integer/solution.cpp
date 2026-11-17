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
    int getDecimalValue(ListNode* head) {
        ListNode* temp = head;
        stack<int> s;
        int i = 0,result = 0;

        while (temp)
        {
            s.push(temp->val);
            temp = temp->next;
        }

        while (!s.empty())
        {
            result += pow(2, i++) * s.top();
            s.pop();
        }

        return result;
    }
};
