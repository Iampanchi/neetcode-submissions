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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        int carry=0,x,y;

        ListNode* cur1=l1,*cur2=l2,*prev;
        int n=0,m=0;
        while(cur1!=nullptr){
            n++;
            cur1=cur1->next;
        }
        while(cur2!=nullptr){
            m++;
            cur2=cur2->next;
        }
        if(m>n)swap(l1,l2);
        cur1=l1;
        while(l2!=nullptr){
            x=l1->val;
            y=l2->val;
            l1->val=(x+y+carry)%10;
            if(x+y+carry>=10)carry=1;
            else{
                carry=0;
            }
            prev=l1;
            l1=l1->next;
            l2=l2->next;
        }
        
        while(l1!=nullptr){
            int ncarry=(l1->val+carry)/10;
            l1->val=(l1->val+carry)%10;
            carry=ncarry;
            prev=l1;
            l1=l1->next;
        }
        if(carry)prev->next=new ListNode(1);
        return cur1;
        
    }
};
