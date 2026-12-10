class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {

        if(head == NULL) {
            return NULL;
        }

        // Calculate size
        int size = 0;
        ListNode* temp = head;

        while(temp != NULL) {
            size++;
            temp = temp->next;
        }

        // Calculate index to remove
        int remIdx = size - n;

        // If head needs to be deleted
        if(remIdx == 0) {
            ListNode* del = head;
            head = head->next;
            delete del;
            return head;
        }

        // Find previous node
        ListNode* curr = head;

        for(int i = 0; i < remIdx - 1; i++) {
            curr = curr->next;
        }

        // Delete target node
        ListNode* del = curr->next;

        curr->next = del->next;

        delete del;

        return head;
    }
};