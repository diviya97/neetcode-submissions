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
    ListNode* reverse(ListNode* head) {
        ListNode* prev = NULL;
        ListNode* cur = head;
        while (cur) {
            ListNode* temp = cur->next;
            cur->next = prev;
            prev = cur;
            cur = temp;
        }

        return prev;
    }

    ListNode* reverseKGroup(ListNode* head, int k) {
        if (!head || !head->next || k <= 1) return head;

        ListNode dummy(0);
        dummy.next = head;
        ListNode* grpPrev = &dummy;

        while (true) {
            ListNode* cur = grpPrev;
            for(int i=0; i<k && cur;i++){
                cur=cur->next;
            }

            if (!cur) {
                break;
            }

            ListNode* grpNext = cur->next;
            ListNode* prev = cur->next;
            cur = grpPrev->next;
            while (cur != grpNext) {
                ListNode* temp = cur->next;
                cur->next = prev;
                prev = cur;
                cur = temp;
            }
            ListNode* oldGrpHead=grpPrev->next;
            grpPrev->next = prev;
            grpPrev = oldGrpHead;
        }

        return dummy.next;
    }
};
