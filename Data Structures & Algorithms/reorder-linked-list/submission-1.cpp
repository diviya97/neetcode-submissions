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
    ListNode* reverse(ListNode* head){
        if(!head|| !head->next)  return head;
        ListNode* prev=nullptr;
        ListNode* cur=head;
        ListNode* temp=nullptr;
        while(cur){
            temp=cur->next;
            cur->next=prev;
            prev=cur;
            cur=temp;
        }

        return prev;
    }

    ListNode* merge(ListNode* h1, ListNode* h2){
        ListNode dummy;
        ListNode* newHead=&dummy;
        bool flag=true;
        while(h1 && h2){
            if(flag){
                newHead->next=h2;
                h2=h2->next;
            }
            else{
                newHead->next=h1;
                h1=h1->next;
            }
            newHead=newHead->next;
            flag=!flag;
        }
        if(h1) newHead->next=h1;
        else if(h2) newHead->next=h2;

        return dummy.next;
    }

public:
    void reorderList(ListNode* head) {
        if(!head || !head->next) return;

        ListNode* slow=head;
        ListNode* fast=head;
        while(fast && fast->next){
            slow=slow->next;
            fast=fast->next->next;
        }
        ListNode* secondH = reverse(slow->next);
        slow->next=NULL;
        head->next = merge(head->next, secondH);
    }
};
