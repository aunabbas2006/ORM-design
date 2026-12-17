// Problem: Contains Duplicate
// Difficulty: EASY
// Link: https://leetcode.com/problems/contains-duplicate/
// Approach: Hash set tracking seen elements to check for duplicates in a single pass.

class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> seen;
        for (int num : nums) {
            if (seen.count(num)) {
                return true;
            }
            seen.insert(num);
        }
        return false;
    }
};
