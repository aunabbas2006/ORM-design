// Problem: Contains Duplicate II
// Difficulty: EASY
// Link: https://leetcode.com/problems/contains-duplicate-ii/
// Approach: Hash map storing element indices to track recent occurrences and check the distance condition within a sliding window of size $k$.

class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_map<int, int> seen;
        for (int i = 0; i < nums.size(); ++i) {
            if (seen.count(nums[i])) {
                if (i - seen[nums[i]] <= k) {
                    return true;
                }
            }
            seen[nums[i]] = i;
        }
        return false;
    }
};
