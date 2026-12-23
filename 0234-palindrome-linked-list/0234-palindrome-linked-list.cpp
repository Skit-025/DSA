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
 // brute force

// class Solution {
// public:
//     bool isPalindrome(ListNode* head) {
//         vector<int>v;
//         ListNode* right = head;
//         while(right!=nullptr){
//             v.push_back(right->val);
//             right=right->next;
//         }
//         int l=0;
//         int r=v.size()-1;
//         while(l<=r){
//             if(v[l]==v[r]){
//                 l++;
//                 r--;
//             }
//             else{
//                 return false;
//             }
//         }

//     return true;
//     }
// };

//optimal 

class Solution {
public:
    bool isPalindrome(ListNode* head) {
        if(head == nullptr || head->next == nullptr)return true;
        ListNode* left = head;
        ListNode* right = head;
        while(right!=nullptr && right->next!=nullptr){
            left=left->next;
            right=right->next->next;
        }
        ListNode* prev=nullptr;
        ListNode* curr=left;
        ListNode* nxt=nullptr;
        while(curr!=nullptr){
            nxt=curr->next;
            curr->next=prev;
            prev=curr;
            curr=nxt;
        }
        ListNode* shead=prev;
        ListNode* temp=head;

        while(shead!=nullptr){
            if(temp->val!=shead->val){
            return false;
            }
            temp=temp->next;
            shead=shead->next;
        }
    return true;
    }
};