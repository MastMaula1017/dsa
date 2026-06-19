ListNode* removeNthFromEnd(ListNode* head, int n)
{
    ListNode* dummy = new ListNode(0);
    dummy->next = head;

    ListNode* slow = dummy;
    ListNode* fast = dummy;

    // Gap create
    for(int i = 0; i < n; i++)
    {
        fast = fast->next;
    }

    // Move together
    while(fast->next)
    {
        slow = slow->next;
        fast = fast->next;
    }

    ListNode* del = slow->next;

    slow->next = del->next;

    delete del;

    return dummy->next;
}