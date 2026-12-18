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
        if(!head) return head;
        ListNode dummy;
        dummy.next=head;
        ListNode* cur=&dummy;
        int len=0;
        while(cur->next){
            len++;
            cur=cur->next;
        }
        int nodeFromFront = len-n;
        cur=&dummy;
        cout<<nodeFromFront<<" ";
        while(nodeFromFront--){
            cur=cur->next;
        }

        cur->next=cur->next->next;
        return dummy.next;
    }
};
