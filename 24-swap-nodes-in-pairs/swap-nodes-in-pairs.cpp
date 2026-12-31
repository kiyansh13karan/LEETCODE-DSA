class Solution {
public:
    ListNode* swapPairs(ListNode* head) {
        ListNode tem(0, head);
        ListNode* a = &tem;
        while (a->next && a->next->next) {
            ListNode* b = a->next;
            ListNode* c = b->next;
            b->next = c->next;
            c->next = b;
            a->next = c;
            a = b;
        }
        return tem.next;
    }
};