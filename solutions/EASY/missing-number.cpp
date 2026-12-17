// Problem: Missing Number
// Difficulty: EASY
// Link: https://leetcode.com/problems/missing-number/
// Approach: Mathematical summation using the expected arithmetic series sum minus the sum of the array elements.

class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        int expectedSum = n * (n + 1) / 2;
        int actualSum = 0;
        for (int num : nums) {
            actualSum += num;
        }
        return expectedSum - actualSum;
    }
};
