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
    ListNode* reverseList(ListNode* head) {
        ListNode *prev=nullptr,*temp=nullptr,*curr=head;
        if(head==nullptr)return head;
        while(curr->next!=nullptr){ 
            temp=curr;
            curr=curr->next;
            temp->next=prev;
            prev=temp;

        }
        curr->next=prev;
        return curr;
    }
};
