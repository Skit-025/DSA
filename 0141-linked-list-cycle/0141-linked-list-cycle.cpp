/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    bool hasCycle(ListNode *head) {
    unordered_set<ListNode*>st;
    ListNode* temp = head;
    if(head==nullptr){
        return 0;
    }
    else{
        while(temp!=nullptr){
            if(st.count(temp->next)){
                return 1;
            }
            else{
                st.insert(temp->next);
            }
            temp=temp->next;
        }
    }
    return 0;
    }
};