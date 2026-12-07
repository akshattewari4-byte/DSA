
class Solution {
public:
    ListNode* oddEvenList(ListNode* head) {

        if(head == NULL || head->next == NULL)
            return head;

        ListNode* oddHead = new ListNode(0);
        ListNode* evenHead = new ListNode(0);

        ListNode* oddTail = oddHead;
        ListNode* evenTail = evenHead;

        int position = 1;

        ListNode* temp = head;

        while(temp != NULL) {

            ListNode* nextNode = temp->next;

            if(position % 2 != 0) {
                oddTail->next = temp;
                oddTail = temp;
            }
            else {
                evenTail->next = temp;
                evenTail = temp;
            }

            temp = nextNode;
            position++;
        }

        evenTail->next = NULL;
        oddTail->next = evenHead->next;

        return oddHead->next;
    }
};
