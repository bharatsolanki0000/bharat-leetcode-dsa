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

        if(lists.size()==0){
            return nullptr;
        }

        if(lists.size()==1){
            return lists[0];
        }
        pair<int,ListNode*> nodes;
        //   values    head

        priority_queue<pair<int,ListNode*>, vector<pair<int,ListNode*>>,greater<pair<int,ListNode*>>> pq;

         for(int i=0;i<lists.size();i++){
            if(lists[i]){
                  pq.push({lists[i]->val, lists[i]});
            }
         
         }


         ListNode* ans=new ListNode(-1);
         ListNode* tempans=ans;

        while(!pq.empty()){
            auto smallest=pq.top();
            pq.pop();

            auto value=smallest.first;
            auto head=smallest.second;

            if(head->next){
                pq.push({head->next->val, head->next});
            }

            ans->next=head;
            ans=ans->next;

        }

        return tempans->next;
    }
};