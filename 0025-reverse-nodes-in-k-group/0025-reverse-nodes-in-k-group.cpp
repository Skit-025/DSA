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
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* temp = head;
        ListNode* newHead = nullptr;
        ListNode* prevTail = nullptr;
        while(temp!=nullptr){
            //step 1 check if k nodes exist
            ListNode* check = temp;
            int cnt = 0;
            while(check!=nullptr && cnt<k){
                check=check->next;
                cnt++;
            }
            if(cnt<k)break;
            //step 2 save pointers
            ListNode* groupHead = temp;
            ListNode* nxtconn = check;
            
            //step 3 reverse the group
            cnt=0;
            ListNode* nxt = nullptr;
            ListNode* curr = groupHead;
            ListNode* prev = nullptr;
            while(cnt<k){
                nxt = curr->next;
                curr->next = prev;
                prev = curr;
                curr = nxt;
                cnt++;
            }
            //step - 4 connect the prev node
            if(newHead==nullptr){
                newHead = prev;
            }
            if(prevTail!=nullptr){
                prevTail->next = prev;
            }
            //step - 5 connect the current group to rest 
            groupHead->next = nxtconn; 

            //st-6 update the pointers
            prevTail=groupHead;
            temp = nxtconn;
        }
        return newHead!=nullptr?newHead:head;
    }
};