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
    ListNode* middleNode(ListNode* head) {
        int i = 0;
        ListNode* temp = head;

        while (temp) {
            temp = temp->next;
            i++;
        }

        int middle = (i / 2);

        temp = head;

        for (i = 0; i < middle; i++) {
            temp = temp->next;
        }

        return temp;
    }
};
