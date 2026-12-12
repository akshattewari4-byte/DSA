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
        ListNode* temp=head;
        int len=0;

        while(temp!=NULL){
            temp=temp->next;
            len++;

        }
        int pos=len-n;
       

        if (pos==0){
            ListNode* q=head;
            head=head->next;
            delete q;
            return head;
        }
        temp=head;
        for (int i =0;i<pos-1;i++){
            
            temp=temp->next;

        }
        ListNode* q=temp->next;

        temp->next=q->next;
        q->next=NULL;

        delete q;

        return head;


        
    }
};