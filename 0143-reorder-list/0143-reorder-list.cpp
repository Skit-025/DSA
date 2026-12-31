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
 //bruteforce
// class Solution {
// public:
//     void reorderList(ListNode* head){
//         if(head==nullptr && head->next==nullptr)return;
//         ListNode* curr = head;
//         while(curr!=nullptr && curr->next!=nullptr){
//             ListNode* temp = curr;
//             ListNode* temp2 =nullptr;
//             while(temp->next!=nullptr){
//                 temp2=temp;
//                 temp=temp->next;
//             }
//             if(curr->next==temp)break;
//             ListNode* nxt = curr->next;

//             curr->next=temp;
//             temp->next=nxt;
            
//             temp2->next =nullptr;

//             curr=nxt;
//         }
//     }
// };

// Optimal

class Solution {
public:
    void reorderList(ListNode* head){
        if(head==nullptr || head->next==nullptr)return;
        ListNode* slow = head;
        ListNode* fast = head;
        while(fast->next!=nullptr && fast->next->next!=nullptr){
            slow=slow->next;
            fast=fast->next->next;
        }
        //we are at the mid now and now we will reverse the LL from middle
        ListNode* curr = slow->next; 
        slow->next=nullptr;
        ListNode* prev = nullptr;
        while(curr!=nullptr){
        ListNode* nxt = curr->next;
        curr->next=prev;
        prev=curr;
        curr=nxt;
        }
        ListNode* first = head;
        ListNode* second = prev;

        while (second != nullptr) {
            ListNode* nxt1 = first->next;
            ListNode* nxt2 = second->next;

            first->next = second;
            second->next = nxt1;

            first = nxt1;
            second = nxt2;
        }
        }
};