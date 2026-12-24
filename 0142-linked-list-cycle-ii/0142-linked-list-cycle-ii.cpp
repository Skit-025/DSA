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
    ListNode *detectCycle(ListNode *head) {
        unordered_set<ListNode*>st;
        ListNode* fast = head;
        // ListNode* slow = head;
        while(fast!=nullptr){
            if(st.count(fast)){
                return fast;
            }
            else{
            st.insert(fast);
            }
            fast=fast->next;
        }
      return nullptr;  
    }
};

// class Solution {
// public:
//     ListNode *detectCycle(ListNode *head) {
//         ListNode* fast = head;
//         ListNode* slow = head;
//         while(fast!=nullptr && fast->next!=nullptr){
//             slow=slow->next;
//             fast=fast->next->next;
//             if(slow==fast)return slow;
//         }
//       return nullptr;  
//     }
// };