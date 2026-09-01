struct ListNode* reverseKGroup(struct ListNode* head, int k) {
    struct ListNode dummy;
    dummy.next = head;

    struct ListNode *groupPrev = &dummy;
    struct ListNode *cur = head;

    while (1) {
        struct ListNode *kth = cur;

        for (int i = 0; i < k; i++) {
            if (kth == NULL)
                return dummy.next;
            kth = kth->next;
        }

        struct ListNode *first = cur;
        struct ListNode *prev = kth;
        struct ListNode *nxt;

        while (cur != kth) {
            nxt = cur->next;
            cur->next = prev;
            prev = cur;
            cur = nxt;
        }

        groupPrev->next = prev;

        groupPrev = first;
        cur = kth;
    }
}