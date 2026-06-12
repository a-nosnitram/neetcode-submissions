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

        // find the length with t & h
        ListNode* t = head;
        ListNode* h = head;

        int cnt = 1; 

        while (h && h->next) {
            cnt++;
            t = t->next;
            h = h->next->next;
        }
        
        int len = 0;
        if (h) {
            len = cnt*2 -1;
        } else {
            len = cnt*2 -2;
        }        

        if (len == 1) {
            return nullptr;
        }

        int target = len - n;
        if (target == 0) {
            return head->next;
        }

        // delete target node

        ListNode* curr = head;
        ListNode* prev = nullptr;
        int i = 0;
        while (curr) {
            if (i == target) {
                prev->next = curr->next;
            }
            prev = curr; 
            curr = curr->next;
            i++;
        }

        return head;
    }
};
