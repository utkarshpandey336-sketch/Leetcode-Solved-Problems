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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int cnt=0;
        ListNode* temp=head;
        while(temp!=nullptr){
            cnt++;
            temp=temp->next;
        }
        temp=head;
        int k=cnt-n;
           if(n == cnt){
            head=head->next;
             return head;
           }
           else{
           
           while(k>1){
            temp=temp->next;
            k--;
           }
           temp->next=temp->next->next;
        }
        return head;
    }
};