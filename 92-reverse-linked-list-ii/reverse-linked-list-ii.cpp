
class Solution {
public:
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        if(head==nullptr) return nullptr;
        if(left==right) return head;

        ListNode* temp=head;
        ListNode* before=nullptr;
        int pos=1;

        while(temp!=nullptr){
            if(pos<left){
                before=temp;
                temp=temp->next;
                pos++;
                continue;
            }

            ListNode* curr=temp;
            ListNode* prev=nullptr;
            int times=right-left+1;

            while(times--){
                ListNode* front=curr->next;
                curr->next=prev;
                prev=curr;
                curr=front;
            }

            temp->next=curr;

            if(before){
                before->next=prev;
                return head;
            }

            return prev;
        }

        return head;
    }
};
