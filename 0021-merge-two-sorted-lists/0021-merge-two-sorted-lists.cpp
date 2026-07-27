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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode *ptr1 = list1, *ptr2 = list2;
        ListNode temp(0);
        ListNode *merged = &temp;
        while (ptr1 && ptr2) {
            if (ptr1->val <= ptr2->val) {
                merged->next = ptr1;
                ptr1 = ptr1->next;
            } else {
                merged->next = ptr2;
                ptr2 = ptr2->next;
            }
            merged = merged->next;
        }
        if (ptr1) {
            merged->next = ptr1;
        } else {
            merged->next = ptr2;
        }
        return temp.next;
    }
};