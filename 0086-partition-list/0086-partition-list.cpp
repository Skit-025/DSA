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
    ListNode* partition(ListNode* head, int x) {
        vector<int>greater;
        vector<int>smaller;
        ListNode* temp = head;
        while(temp!=nullptr){
            if(temp->val<x){
                smaller.push_back(temp->val);
            }
            else if(temp->val>=x){
                greater.push_back(temp->val);
            }
            temp=temp->next;
        }
        ListNode* tempi = head;
        for(int valu : smaller){
            tempi->val=valu;
            tempi=tempi->next;
        }
        for(int valu : greater){
            tempi->val=valu;
            tempi=tempi->next;
        }
        return head;
    }
};