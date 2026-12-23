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

//  My approach

// class Solution {
// public:
//     ListNode* removeElements(ListNode* head, int val) {

//         if(head==nullptr)return head;
//         ListNode* temp = head;
//         ListNode* prev = nullptr;
//         while(temp!=nullptr){
//             if(temp->val==val){
//                 if(temp==head){
//                     head=head->next;
//                     delete temp;
//                     temp=head;
//                 }
//                 else{
//                 prev->next=temp->next;
//                 delete temp;
//                 temp=prev->next;
//                 }
//             }
//             else{
//                 prev=temp;
//                 temp=temp->next;
//             }
//         }
//         return head;
//     }
// };

//dummy node approach

// class Solution {
// public:
//     ListNode* removeElements(ListNode* head, int val) {

//         if(head==nullptr)return head;
//         ListNode dummy(0,head);
//         ListNode* temp= &dummy;
//         while(temp->next!=nullptr){
//             if(temp->next->val==val){
//                 ListNode* delnode= temp->next;
//                 temp->next=temp->next->next;
//                 delete delnode;
//             }
//             else{
//                 temp=temp->next;
//             }
//         }
//         return dummy.next;
//     }
// };

//dummy node approach manually handling

class Solution {
public:
    ListNode* removeElements(ListNode* head, int val) {

        if(head==nullptr)return head;
        ListNode* dummy= new ListNode(0);
        dummy->next=head;
        ListNode* temp = dummy;
        while(temp->next!=nullptr){
            if(temp->next->val==val){
                ListNode* delnode= temp->next;
                temp->next=temp->next->next;
                delete delnode;
            }
            else{
                temp=temp->next;
            }
        }
        head=dummy->next;
        delete dummy;
        return head;
    }
};
