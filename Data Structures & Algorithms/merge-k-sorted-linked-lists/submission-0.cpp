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
        vector<int>temp;

        int n = lists.size();

        if(n == 0) return NULL;

        for(int i=0;i<n;i++){
            ListNode* dummy = lists[i];
            while(dummy != NULL){
                temp.push_back(dummy->val);
                dummy = dummy->next;
            }
        }

        sort(temp.begin(),temp.end());

        int m = temp.size();

        if(m == 0) return NULL;

        ListNode * newHead = new ListNode(temp[0]);

        ListNode* dummy = newHead;

        for(int i=1;i<m;i++){
             ListNode* newNode = new ListNode(temp[i]);
             dummy->next = newNode;
             dummy = dummy->next;
        }

        return newHead;
    }
};
