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
    void reorderList(ListNode* head) {

        // find the midpoint if the list using t & h
        ListNode* t = head;
        ListNode* h = head;

        while (h && h->next) {
            t = t->next;
            h = h->next->next;
        }

        // t is now the midpoint 
        ListNode* l1 = head;
        ListNode* l2 = t->next;
        t->next = nullptr;  // cut off

        // reverse the second half 
        ListNode* curr = l2;
        ListNode* prev = nullptr;
        ListNode* next;
        while (curr) {
            next = curr->next;
            curr->next = prev;
            prev = curr; 
            curr = next;
        }

        l2 = prev; // update l2 to reversed head

        // plug that into l1
        while (l2) {
            next = l1->next;
            l1->next = l2;
            l2 = l2->next;
            l1->next->next = next;
            l1 = next;
        }        
    }
};
