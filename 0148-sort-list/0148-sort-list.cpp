class Solution {
public:

    ListNode* merge(ListNode* l1, ListNode* l2) {
        ListNode dummy(-1);
        ListNode* ans = &dummy;

        while(l1 != nullptr && l2 != nullptr) {
            if(l1->val <= l2->val) {
                ans->next = l1;
                l1 = l1->next;
            }
            else {
                ans->next = l2;
                l2 = l2->next;
            }
            ans = ans->next;
        }

        if(l1 != nullptr) ans->next = l1;
        else ans->next = l2;

        return dummy.next;
    }

    ListNode* sortList(ListNode* head) {
        if(head == nullptr || head->next == nullptr) {
            return head;
        }

        ListNode* slow = head;
        ListNode* fast = head->next;

        while(fast != nullptr && fast->next != nullptr) {
            slow = slow->next;
            fast = fast->next->next;
        }

        ListNode* second = slow->next;
        slow->next = nullptr;

        ListNode* left = sortList(head);
        ListNode* right = sortList(second);

        return merge(left, right);
    }
};