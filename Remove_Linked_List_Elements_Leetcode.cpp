/*Problem link: https://leetcode.com/problems/remove-linked-list-elements/description/
Statement: Given the head of a linked list and an integer val, remove all the nodes of 
the linked list that has Node.val == val, and return the new head.

Note: Today I learnt about linked list, it is pretty cool indeed.
So, while there could be more to linked list and I think it's combination can lead to
so much amazing aspects, but in this problem we simply have to remove val from the array.
that's it. But, the thing is we need to output in terms of linked list and the given too is
linked list and not "array"

we need to remove bad nodes from the front. If the list starts with the value to 
remove keep moving head forward.

Traverse the rest. Stand on a node and look at its next node. If the next node 
contains val, skip it.
*/

//Accepted linked list solution is: 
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
    ListNode* removeElements(ListNode* head, int val) {

        while (head && head->val == val)
            head = head->next;

        ListNode* curr = head;

        while (curr && curr->next) {

            if (curr->next->val == val)
                curr->next = curr->next->next;
            else
                curr = curr->next;
        }

        return head;
    }
};
