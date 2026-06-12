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
    bool hasCycle(ListNode* head) {

        ListNode* t = head;
        ListNode* h = head;

        bool first = true;

        while (t && h && h->next) {
            if (t == h && !first) {
                return true;
            }
            first = false;
            t = t->next;
            h = h->next->next;
        }

        return false;
    }
};
