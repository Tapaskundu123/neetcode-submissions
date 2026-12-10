class Solution {
public:
    void reorderList(ListNode* head) {

        if(head == NULL || head->next == NULL) {
            return;
        }

        // STEP 1: Find middle
        ListNode* slow = head;
        ListNode* fast = head;

        while(fast->next != NULL && fast->next->next != NULL) {

            slow = slow->next;
            fast = fast->next->next;
        }

        // STEP 2: Reverse second half
        ListNode* second = slow->next;
        slow->next = NULL;

        ListNode* prev = NULL;
        ListNode* curr = second;

        while(curr != NULL) {

            ListNode* fut = curr->next;

            curr->next = prev;

            prev = curr;
            curr = fut;
        }

        second = prev;

        // STEP 3: Merge both halves
        ListNode* first = head;

        while(second != NULL) {

            ListNode* temp1 = first->next;
            ListNode* temp2 = second->next;

            first->next = second;
            second->next = temp1;

            first = temp1;
            second = temp2;
        }
    }
};