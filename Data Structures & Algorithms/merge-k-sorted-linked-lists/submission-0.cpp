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
    ListNode* merge(ListNode* l1, ListNode* l2){
        ListNode dummy;
        ListNode* l3=&dummy;
        while(l1 && l2){
            if(l1->val<=l2->val){
                l3->next=l1;
                l1=l1->next;
            }
            else{
                l3->next=l2;
                l2=l2->next;
            }
            l3=l3->next;
        }
        if(l1) l3->next=l1;
        else if(l2) l3->next=l2;

        return dummy.next;
    }

    ListNode* devideAndConquer(vector<ListNode*>& lists, int l, int r){
        if(l>r) return nullptr;
        if(l==r) return lists[l];

        int m=l+(r-l)/2;

        ListNode* list1 = devideAndConquer(lists, l,m);
        ListNode* list2 = devideAndConquer(lists, m+1,r);

        return merge(list1, list2);
    }

    ListNode* mergeKLists(vector<ListNode*>& lists) {
        int n=lists.size();
        return devideAndConquer(lists, 0, n-1);
    }
};
