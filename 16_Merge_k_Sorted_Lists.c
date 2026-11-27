struct ListNode* mergeTwoListsHelper(struct ListNode* a, struct ListNode* b) {
    struct ListNode dummy;
    struct ListNode *tail = &dummy;
    dummy.next = NULL;

    while (a != NULL && b != NULL) {
        if (a->val <= b->val) {
            tail->next = a;
            a = a->next;
        } else {
            tail->next = b;
            b = b->next;
        }
        tail = tail->next;
    }

    tail->next = (a != NULL) ? a : b;
    return dummy.next;
}

struct ListNode** mergeListsRange(struct ListNode** lists, int left, int right) {
    /* Not used: mergeKLists below performs iterative pairwise merging. */
    return lists;
}

struct ListNode* mergeKLists(struct ListNode** lists, int listsSize) {
    if (listsSize == 0) return NULL;

    int interval = 1;
    while (interval < listsSize) {
        for (int i = 0; i + interval < listsSize; i += interval * 2) {
            lists[i] = mergeTwoListsHelper(lists[i], lists[i + interval]);
        }
        interval *= 2;
    }
    return lists[0];
}
