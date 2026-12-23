
class Solution {
public:
    ListNode* swapPairs(ListNode* head) {
        ListNode* dummyhead = new ListNode(100);
        ListNode* prev = dummyhead;
        dummyhead->next  = head;
        ListNode* temp = head;
        while(temp && temp->next){
            ListNode* c = temp->next->next;
            ListNode* b = temp->next;
            ListNode* a = temp;
            prev->next = b;
            a->next = c;
            b->next = a;
            temp = c;
            prev = a;

        }
        return dummyhead->next;
    }
};