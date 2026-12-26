class Solution {
public:
#define null NULL
#define Node ListNode
#define data val

    void reverse(Node*head, int times) {
        Node* prev = NULL;
        Node* curr = head;
        while (times--) {
            Node* front = curr->next;
            curr->next = prev;
            prev = curr;
            curr = front;
        }
        return;
    }

    ListNode* swapPairs(ListNode* head) {
        if(head==null) return null;
        Node *left=head;
        Node *right;
        Node *res=null;
        Node *prevleft=null;
        int size=2;
        while(true){
           right=left;

           for(int i=0;i<size-1;i++){
            if(right==null) break;
            right=right->next;
           }

            if(right){ // left right mil chuka hai
                Node* nextleft=right->next;
                reverse(left,size);
                if(prevleft) prevleft->next=right; // reverese krne ke badd jodna 
                prevleft=left;
                if(res==null) res=right;

                left=nextleft;
            }
            else{
                // khatam hai sbb , right bacha hi nhi
                if(prevleft) prevleft->next=left;
                if(res==null) res=left;

                break;
            }
        }
    return res;
    }
};