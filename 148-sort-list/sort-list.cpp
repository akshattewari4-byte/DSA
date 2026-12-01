
class Solution {
public:
    ListNode* sortList(ListNode* head) {

        if(head == NULL || head->next == NULL)
            return head;

        // Find middle
        ListNode* slow = head;
        ListNode* fast = head;
        ListNode* prev = NULL;

        while(fast != NULL && fast->next != NULL) {
            prev = slow;
            slow = slow->next;
            fast = fast->next->next;
        }

        // Divide into two halves
        prev->next = NULL;

        ListNode* left = sortList(head);
        ListNode* right = sortList(slow);

        // Merge both sorted lists
        return merge(left, right);
    }

    ListNode* merge(ListNode* l1, ListNode* l2) {

        ListNode dummy;//(0);
        ListNode* temp = &dummy;

        while(l1 != NULL && l2 != NULL) {

            if(l1->val <= l2->val) {
                temp->next = l1;
                l1 = l1->next;
            }
            else {
                temp->next = l2;
                l2 = l2->next;
            }

            temp = temp->next;
        }

        if(l1 != NULL)
            temp->next = l1;

        if(l2 != NULL)
            temp->next = l2;

        return dummy.next;
    }
};
