
class Solution {
public:
    void f(ListNode* head, int* carry){
        if(head==NULL) return;
        f(head->next, carry);
        int doubleVal = head->val*2 + (*carry);
        if(doubleVal >= 10){
            *carry = 1;
            doubleVal %= 10;
        }else *carry = 0;
        head->val = doubleVal;
    }
    ListNode* doubleIt(ListNode* head) {
        int x = 0;
        int* str = &x;
        f(head, str);
        if(x==1){
            ListNode* temp = new ListNode(1);
            temp->next = head;
            return temp;
        }
        return head;
    }
};