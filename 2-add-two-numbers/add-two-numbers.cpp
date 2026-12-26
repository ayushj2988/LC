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
        ListNode* ans=new ListNode(-1);
        ListNode* tail=ans;
        ListNode* t1=l1;
        ListNode* t2=l2;
        int carry=0;
        while((t1 || t2 || carry)){
            int sum=0;
            if(t1){
                sum+=t1->val;
                t1=t1->next;
            }
            if(t2){
                sum+=t2->val;
                t2=t2->next;
            }
            sum+=carry;
            if(sum>9) carry=1;
            else carry=0;

            ListNode* newnode= new ListNode(sum%10);
            tail->next=newnode;
            tail=newnode;
        }
        ans=ans->next;
        return ans;
    }
};