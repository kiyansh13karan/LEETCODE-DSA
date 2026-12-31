class Solution {
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* c = head;
        int a = 0;
        while (c && a < k) {
            c = c->next;
            a++;
        }
        if (a < k) return head;
        ListNode* p = nullptr;
        ListNode* b = head;
        for (int i = 0; i < k; i++) {
            ListNode* tem = b->next;
            b->next = p;
            p = b;
            b = tem;
        }
        head->next = reverseKGroup(b, k);
        return p;
    }
};