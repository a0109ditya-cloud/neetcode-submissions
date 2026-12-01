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
    ListNode* reverseList(ListNode* head) {
        
        ListNode* first = head;
        ListNode* sec = NULL;
        ListNode* pre = NULL;

       while(first != NULL){
        sec = first -> next;
        first -> next = pre;

        pre = first;
        first = sec;

       }
       return pre;
    }
};
