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
    ListNode* oddEvenList(ListNode* head) {

        if (head == NULL) {
            return head;
        }
        ListNode* even = NULL;
        ListNode* odd = NULL;

        ListNode* evenTemp = NULL;
        ListNode* oddTemp = NULL;
        int i = 1;
        while (head != NULL) {
            ListNode* nextNode = head->next;
            head->next = NULL;
            if ( i % 2 == 0) {
                if (evenTemp == NULL) {
                    evenTemp = head;
                    even = head;
                } else {
                    evenTemp->next = head;
                    evenTemp = evenTemp->next;
                }
            } else {
                if (oddTemp == NULL) {
                    oddTemp = head;
                    odd = head;
                } else {
                    oddTemp->next = head;
                    oddTemp = oddTemp->next;
                }
            }
            head = nextNode;
            i++;
        }

        oddTemp->next = even;
        return odd;
    }
};