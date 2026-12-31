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
        int count =  0 ;
        ListNode* temp = head;
        if( head == nullptr){
            count =0;
            return head;
        }
        else{
            while( temp->next != nullptr){
                count++;
                temp = temp->next;
            }

            int a = count-n;
            if( a==-1){
                return nullptr;
            }
            if(a==0){
                return head->next;
            }
            if( n==1){
                temp = head;
            while(a--){
                temp=temp->next;

            }
            
            temp->next = nullptr;
            return head;

            }
            temp = head;
            while(a--){
                temp=temp->next;

            }
            ListNode * aage = temp->next->next;
            temp->next = aage;
            return head;
        }
        
    }
};
