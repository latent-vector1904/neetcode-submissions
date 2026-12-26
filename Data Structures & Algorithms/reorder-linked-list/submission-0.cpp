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
        ListNode* p1 = head , *p2 = head;
        int c =0;
        if( !head) return;
        vector<ListNode*> l;
        while(p2->next != nullptr){
            l.push_back(p2);
            c++;
            p2 = p2->next;

        }l.push_back(p2);
            c++;
        if( c<3) return ;
       
        vector<ListNode*> nl(c);
        int k = 0;
        for( int i = 0 ; 2*i<c;i++){
            nl[2*i] = l[i];
            k=i;

        }
        int j = c-1;
        for( int i = 0 ; 2*i+1<c;i++){
            nl[2*i+1] = l[j];
            j--;
            if( j==k) break;
        }
        for( int i = 0 ;i<c-1;i++){
            nl[i]->next = nl[i+1];
        }
        nl[c-1]->next = nullptr;

        return;





        
    }
};
