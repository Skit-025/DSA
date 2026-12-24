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
        ListNode*temp1=l1;
        ListNode*temp2=l2;
            int carry=0;
            int sum=0;
        ListNode* headd=nullptr;
        ListNode* taill=nullptr;
        while(temp1!=nullptr && temp2!=nullptr){
            sum=temp1->val+temp2->val+carry;
            carry=sum/10;
            ListNode* newNode = new ListNode(sum%10);
            if(headd==nullptr){
                headd=newNode;
                taill=newNode;
            }
            else{
                taill->next=newNode;
                taill=taill->next;
            }
            temp1=temp1->next;
            temp2=temp2->next;
        }
        while(temp1!=nullptr){
            sum=temp1->val+carry;
            carry=sum/10;
            ListNode* newNode = new ListNode(sum%10);
            taill->next=newNode;
            taill=taill->next;
            temp1=temp1->next;
        }
        while(temp2!=nullptr){
            sum=temp2->val+carry;
            carry=sum/10;
            ListNode* newNode = new ListNode(sum%10);
            taill->next=newNode;
            taill=taill->next;
            temp2=temp2->next;
        }
        if(carry>0){
            ListNode* newNode = new ListNode(carry);
            taill->next=newNode;
            taill=taill->next;
            carry-=carry;
        }
        return headd;
    }
};