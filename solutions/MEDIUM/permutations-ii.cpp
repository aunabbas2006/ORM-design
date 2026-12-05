// Problem: Permutations II
// Difficulty: MEDIUM
// Link: https://leetcode.com/problems/permutations-ii/
// Approach: Backtracking with sorting to skip duplicate elements at the same recursion level.

class Solution {
private:
    void backtrack(vector<int>& nums, int start, vector<vector<int>>& result) {
        if (start == nums.size()) {
            result.push_back(nums);
            return;
        }
        unordered_set<int> seen;
        for (int i = start; i < nums.size(); ++i) {
            if (seen.count(nums[i])) continue;
            seen.insert(nums[i]);
            swap(nums[start], nums[i]);
            backtrack(nums, start + 1, result);
            swap(nums[start], nums[i]);
        }
    }

public:
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        vector<vector<int>> result;
        backtrack(nums, 0, result);
        return result;
    }
};
