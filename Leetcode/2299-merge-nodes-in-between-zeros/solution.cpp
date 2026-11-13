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
    ListNode* mergeNodes(ListNode* head) {
        ListNode* res = head;
        ListNode* write = head;
        ListNode* cur = head->next; 
        int total = 0;

        while (cur) {
            if (cur->val == 0) {
                write->val = total;
                total = 0;
                if (cur->next) {
                    write = write->next;
                } else {
                    write->next = nullptr;
                }
            } else {
                total += cur->val;
            }
            cur = cur->next;
        }

        return res;
    }
};
