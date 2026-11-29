
class Solution {
public:
    bool isPalindrome(ListNode* head) {

        // Step 1: Copy original linked list
        ListNode* copyHead = new ListNode(head->val);
        ListNode* temp = head->next;
        ListNode* copyTail = copyHead;

        while (temp != NULL) {
            copyTail->next = new ListNode(temp->val);
            copyTail = copyTail->next;
            temp = temp->next;
        }

        // Step 2: Reverse copied linked list
        ListNode* prev = NULL;
        ListNode* curr = copyHead;

        while (curr != NULL) {
            ListNode* nextNode = curr->next;
            curr->next = prev;
            prev = curr;
            curr = nextNode;
        }

        // Step 3: Compare both linked lists
        ListNode* p1 = head;
        ListNode* p2 = prev;

        while (p1 != NULL && p2 != NULL) {
            if (p1->val != p2->val) {
                return false;
            }

            p1 = p1->next;
            p2 = p2->next;
        }

        return true;
    }
};
