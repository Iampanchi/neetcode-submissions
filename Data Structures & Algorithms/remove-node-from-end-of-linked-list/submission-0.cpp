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
        ListNode* cur=head,*prev;
        int cnt=0;
        while(cur){
            cur=cur->next;
            cnt++;
        }
        int pos=cnt-n+1;
        int cp = 1;
        cur=head;
        prev=nullptr;
        if(pos==1)return head->next;
        while(cur){
            if(cp==pos){
                prev->next=cur->next;
            }
            prev=cur;
            cur=cur->next;
            cp++;
        }
        return head;
    }
};
