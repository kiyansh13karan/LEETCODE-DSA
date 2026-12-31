class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        auto cmp = [](ListNode* a, ListNode* b) {
            return a->val > b->val;
        };
        priority_queue<ListNode*, vector<ListNode*>, decltype(cmp)> pq(cmp);
        for (auto a : lists) {
            if (a) pq.push(a);
        }
        ListNode tem(0);
        ListNode* c = &tem;
        while (!pq.empty()) {
            ListNode* b = pq.top();
            pq.pop();
            c->next = b;
            c = c->next;
            if (b->next) pq.push(b->next);
        }
        return tem.next;
    }
};