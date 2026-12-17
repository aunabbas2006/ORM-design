// Problem: Move Zeroes
// Difficulty: EASY
// Link: https://leetcode.com/problems/move-zeroes/
// Approach: Two-pointer approach shifting non-zero elements forward and filling the remaining positions with zeros.

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int lastNonZeroFoundAt = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] != 0) {
                nums[lastNonZeroFoundAt++] = nums[i];
            }
        }
        for (int i = lastNonZeroFoundAt; i < nums.size(); i++) {
            nums[i] = 0;
        }
    }
};
