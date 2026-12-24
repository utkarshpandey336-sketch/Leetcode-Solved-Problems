/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* oddEvenList(ListNode* head) {
          if(head == nullptr || head->next == nullptr) {
            return head;
        }
        ListNode* odd=head;
        ListNode* even=odd->next;
        ListNode* a=even;

        while(odd->next!=nullptr&&odd->next->next!=nullptr){
            odd->next=odd->next->next;
            even->next=odd->next->next;
            even=even->next;
            odd=odd->next;
        }
        odd->next=a;
        return head;

    }
};
