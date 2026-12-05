// Problem: Jump Game
// Difficulty: MEDIUM
// Link: https://leetcode.com/problems/jump-game/
// Approach: Greedy approach tracking the maximum reachable index from left to right.

class Solution {
public:
    bool canJump(vector<int>& nums) {
        int maxReach = 0;
        int n = nums.size();
        for (int i = 0; i < n; ++i) {
            if (i > maxReach) {
                return false;
            }
            maxReach = max(maxReach, i + nums[i]);
            if (maxReach >= n - 1) {
                return true;
            }
        }
        return true;
    }
};
