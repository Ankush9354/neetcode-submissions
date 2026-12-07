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
    void reorderList(ListNode* head) {
        // ListNode* temp = head;

        // vector<int>arr;

        // while(temp != NULL){
        //     arr.push_back(temp->val);
        //     temp = temp -> next;
        // }

        // int n = arr.size();

        // temp = head;

        //  int i=0;
        //  int j = n-1;

        // while(i<=j){
        //     temp -> val = arr[i];
        //     temp = temp ->next;
        //     i++;

        //     if(i<=j){
        //         temp->val = arr[j];
        //         temp = temp -> next;
        //         j--;
        //     }
        // }

        // t.c -> O(n) & s.c -> O(1)

        ListNode* slow = head;
        ListNode* fast = head;
        
        while(fast != NULL && fast->next != NULL){
            slow = slow -> next;
            fast = fast->next->next;
        }

        ListNode* temp = slow->next;
        ListNode* prev = NULL;

        while(temp != NULL){
            ListNode* node = temp->next;
            temp->next = prev;
            prev = temp;
            temp = node;
        }

        slow -> next = NULL;

        temp = prev;
        ListNode* dummyNode = head;

        while(temp != NULL){
            ListNode* node1 = dummyNode -> next;
            dummyNode -> next = temp;
            ListNode* node2 = temp->next;
            temp->next = node1;
            dummyNode = node1;
            temp = node2;
        }  
    }
};
