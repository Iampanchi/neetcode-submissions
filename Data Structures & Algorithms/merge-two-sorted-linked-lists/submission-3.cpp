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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        if(!list1)return list2;
        if(!list2)return list1;
        ListNode *temp,*ans=list1,*prev=nullptr;
        if (list2->val<list1->val){
            // temp=list2->next;
            // list2->next=list1;
            ans=list2;
            // prev=ans;
            // list2=temp;
            
        }
        while(list2!=nullptr && list1!=nullptr){
           temp=list2->next;
           if(list2->val<list1->val){
            if(prev)prev->next=list2;
            list2->next=list1;
            prev=list2;
            list2=temp;
           }
           else{
            prev=list1;
            list1=list1->next;
           } 
        }
        if(list2){
            prev->next=list2;
        }
        return ans;
    }
};
