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
        ListNode* dummy1 =  l1;
        ListNode* dummy2 =  l2;
        int carry = 0;

        if(dummy1->val + dummy2->val > 9){
           carry = 1;
        }

        int value = dummy1->val + dummy2->val;
        ListNode* newHead = new ListNode(value % 10);

        ListNode* temp = newHead;

        // if(dummy1 -> next == NULL && dummy2->next == NULL && carry == 1){
        //     ListNode* newNode = new ListNode(carry);
        //     temp ->next = newNode;
        //     temp = temp->next;
        // }

        dummy1 = dummy1->next; 
        dummy2 = dummy2->next; 
        
        while(dummy1!= NULL && dummy2 != NULL){
            int val3 = dummy1->val + dummy2->val + carry;
            
            if(val3 > 9){
               carry = 1;
            }
            else{
              carry = 0;
            }

            ListNode* newNode = new ListNode(val3 % 10);
            temp -> next = newNode;
            temp = newNode;

            dummy1 = dummy1->next;
            dummy2 = dummy2->next;
        }

        while(dummy1 != NULL){
            int value = dummy1->val + carry;
            if(value > 9){
                carry = 1;
            }
            else carry = 0;
            ListNode* newNode = new ListNode(value % 10);
            temp -> next = newNode;
            temp = newNode;

            dummy1 = dummy1->next;
        }
        while(dummy2 != NULL){
            int value = dummy2->val + carry;
            if(value > 9){
                carry = 1;
            }
            else carry = 0;
            ListNode* newNode = new ListNode(value % 10);
            temp -> next = newNode;
            temp = newNode;

            dummy2 = dummy2->next;
        }
       
       if(carry == 1){
          ListNode* newNode = new ListNode(carry);
          temp ->next = newNode;
          temp = temp->next;
       }
        return newHead;
    }
};
