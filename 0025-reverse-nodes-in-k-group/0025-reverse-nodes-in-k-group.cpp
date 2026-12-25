class Solution {
public:
    ListNode* reverse(ListNode* head) {
        ListNode* prev = nullptr;
        ListNode* temp = head;

        while(temp != nullptr) {
            ListNode* front = temp->next;
            temp->next = prev;
            prev = temp;
            temp = front;
        }

        return prev;
    }

    ListNode* reverseKGroup(ListNode* head, int k) {
        if(head == nullptr || k == 1) {
            return head;
        }

        ListNode* dummy = new ListNode(-1);
        dummy->next = head;

        ListNode* groupPrev = dummy;

        while(true) {
            // Find kth node
            ListNode* kth = groupPrev;

            for(int i = 0; i < k && kth != nullptr; i++) {
                kth = kth->next;
            }

            // Not enough nodes remaining
            if(kth == nullptr) {
                break;
            }

            // Save next group
            ListNode* groupNext = kth->next;

            // Current group starts here
            ListNode* groupStart = groupPrev->next;

            // Disconnect current group
            kth->next = nullptr;

            // Reverse current group
            ListNode* newHead = reverse(groupStart);

            // Connect reversed group
            groupPrev->next = newHead;
            groupStart->next = groupNext;

            // Move to next group
            groupPrev = groupStart;
        }

        return dummy->next;
    }
};