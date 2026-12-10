// Problem: Single Number
// Difficulty: EASY
// Link: https://leetcode.com/problems/single-number/
// Approach: Bitwise XOR operation applied cumulatively across all elements to cancel out duplicates.

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int result = 0;
        for (int num : nums) {
            result ^= num;
        }
        return result;
    }
};
