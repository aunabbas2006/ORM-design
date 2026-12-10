// Problem: Linked List Cycle
// Difficulty: EASY
// Link: https://leetcode.com/problems/linked-list-cycle/
// Approach: Fast and slow pointer approach where the fast pointer moves two steps and the slow pointer moves one step to detect a cycle.

class Solution {
public:
    bool hasCycle(ListNode *head) {
        if (!head || !head->next) {
            return false;
        }
        ListNode *slow = head;
        ListNode *fast = head;
        while (fast && fast->next) {
            slow = slow->next;
            fast = fast->next->next;
            if (slow == fast) {
                return true;
            }
        }
        return false;
    }
};
