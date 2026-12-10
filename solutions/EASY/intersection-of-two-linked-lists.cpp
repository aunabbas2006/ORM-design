// Problem: Intersection of Two Linked Lists
// Difficulty: EASY
// Link: https://leetcode.com/problems/intersection-of-two-linked-lists/
// Approach: Two-pointer approach traversing both lists simultaneously and redirecting to the opposite head upon reaching the end, causing them to meet at the intersection node or null.

class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        if (!headA || !headB) return nullptr;
        
        ListNode *ptrA = headA;
        ListNode *ptrB = headB;
        
        while (ptrA != ptrB) {
            ptrA = ptrA ? ptrA->next : headB;
            ptrB = ptrB ? ptrB->next : headA;
        }
        
        return ptrA;
    }
};
