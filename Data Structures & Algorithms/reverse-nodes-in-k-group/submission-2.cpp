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
        if(head == NULL || k == 1){
            return head;
        }

        int count = 0;
        ListNode* temp = head;

        while(temp != NULL && count < k){
            temp = temp -> next;
            count++;
        }

        if(count < k){
            return head;

        }


        ListNode* pre = NULL;
        ListNode* cur = head;
        ListNode* forw = NULL;
        int cnt = 0;
        while(cur != NULL && cnt < k){
            forw = cur -> next;
            cur -> next = pre;

            pre = cur;
            cur = forw;

            cnt++;
        }


        if(forw != NULL){
            head -> next = reverseKGroup(forw, k);
        }

        return pre;
    }
};
