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

    struct compare{
        bool operator()(ListNode* l1, ListNode* l2){
            return l1->val>l2->val;
        }
    };
    
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        priority_queue<ListNode*, vector<ListNode*>, compare> pq;
        int n=lists.size();

        for(int i=0; i<n; i++){
            if(lists[i]){
                pq.push(lists[i]);
            }
        }

        ListNode dummy;
        ListNode* tail = &dummy;

        while(pq.size()){
            tail->next=pq.top();
            pq.pop();
            tail=tail->next;

            if(tail->next){
                pq.push(tail->next);
            }

            tail->next=NULL;
        }
        
        return dummy.next;
    }
};
