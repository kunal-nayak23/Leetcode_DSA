class Solution {
public:
    ListNode* rotateRight(ListNode* head, int k) {

        if(head == NULL || head->next == NULL)
            return head;

        int n = 1;
        ListNode* temp = head;
        ListNode* prev = NULL;

        while(temp->next != NULL) {
            prev = temp;
            temp = temp->next;
            n++;
        }

        temp->next = head;

        k = k % n;

        if(k == 0) {
            temp->next = NULL;
            return head;
        }

        int steps = n - k - 1;

        temp = head;

        while(steps--) {
            temp = temp->next;
        }

        head = temp->next;
        temp->next = NULL;

        return head;
    }
};