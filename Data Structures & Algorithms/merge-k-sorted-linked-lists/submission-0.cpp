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
    ListNode* mergeKLists(vector<ListNode*>& lists) {

        if (!lists.size()) {
            return nullptr;
        }

        if (lists.size() == 1) {
            return lists[0];
        }

        int i = 1;
        while (i < lists.size()) {
            lists[i] = merge2Lists(lists[i-1], lists[i]);
            i++;
        }

        return lists[i-1];
        
    }

    ListNode* merge2Lists(ListNode* list1, ListNode* list2) {
        ListNode* dummy =  new ListNode(0);
        ListNode* curr = dummy;
        while (list1 || list2) {
            if (list1 && list2) {
                if (list1->val < list2->val) {
                    curr->next = list1;
                    curr = curr->next;
                    list1 = list1->next;
                } else {
                    curr->next = list2;
                    curr = curr->next;
                    list2 = list2->next;
                }
            } else if (list1) {
                curr->next = list1;
                curr = curr->next;
                list1 = list1->next;
            } else {
                curr->next = list2;
                curr = curr->next;
                list2 = list2->next; 
            }
        }

        return dummy->next;
    }
};
