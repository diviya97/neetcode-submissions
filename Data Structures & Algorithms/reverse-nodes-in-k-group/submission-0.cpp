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

    ListNode* reverse(ListNode* head){
        ListNode* prev = NULL;
        ListNode* cur=head;
        while(cur){
            ListNode* temp=cur->next;
            cur->next=prev;
            prev=cur;
            cur=temp;
        }

        return prev;
    }

    ListNode* reverseKGroup(ListNode* head, int k) {
        if (!head || !head->next || k <= 1) return head;

        ListNode dummy(0);
        dummy.next = head;
        ListNode* grpPrev = &dummy;
        ListNode* cur = head;

        while (true) {
            int count = k-1;
            while (cur && count) {
                cur=cur->next;
                count--;
            }

            if(!cur || count){
                break;
            }

            ListNode* grpNext = cur->next;
            cur->next=NULL;
            cur = grpPrev->next;
            grpPrev->next = reverse(grpPrev->next);
            grpPrev = cur;
            cur->next=grpNext;
            cur=grpNext;
        }

        return dummy.next;
    }
};
