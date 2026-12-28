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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        if (!l1 && !l2) return nullptr;

        int c = 0;
        ListNode dummy(1);
        dummy.next = l1;
        ListNode* tail = &dummy;
        while (l1 && l2) {
            long long sum = l1->val + l2->val + c;
            c = sum / 10;
            sum = sum % 10;
            tail->next->val = sum;
            l1 = l1->next;
            l2 = l2->next;
            tail = tail->next;
        }

        if (l1) {
            tail->next=l1;
            while (l1) {
                long long sum = l1->val + c;
                c = sum / 10;
                sum = sum % 10;
                tail->next->val = sum;
                l1 = l1->next;
                l2 = l2->next;
                tail = tail->next;
            }
        }
        else if (l2) {
            tail->next=l2;
            while (l2) {
                long long sum = l2->val + c;
                c = sum / 10;
                sum = sum % 10;
                tail->next->val = sum;
                l2 = l2->next;
                tail = tail->next;
            }
        }

        if(c){
            tail->next=new ListNode(1);
            tail=tail->next;
        }
        tail->next=nullptr;

        return dummy.next;
    }
};
