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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* nodes = head;
        int cnt = 1;
        while(nodes->next != NULL) {
            nodes = nodes->next;
            cnt++;
        }
        if(cnt == n) {
            ListNode* toDelete = head;
            head = head->next;
            delete toDelete;
            return head;
        }

        ListNode* ptr = head;
        ListNode* preptr = ptr;
        int steps = cnt-n;
        while(steps > 0) {
            preptr = ptr;
            ptr = ptr->next;
            steps--;
        }

        preptr->next = ptr->next;
        delete ptr;
        return head;


    }
};