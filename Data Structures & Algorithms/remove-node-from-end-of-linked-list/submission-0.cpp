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
        int cnt = 0;
        ListNode* temp = head;

        while(temp != NULL){
            temp = temp->next;
            cnt++;
        }

        int i=0;

        if(cnt - n == 0){
            ListNode* node = head;
            head = head->next;
            delete node;
            return head;
        }

        temp = head;
        ListNode* prev = NULL;
        while(i < cnt - n){
            prev = temp;
            temp = temp->next;
            i++;
        }

           prev ->next = temp->next;
           temp -> next = NULL;

        delete temp;

        return head;
    }
};
