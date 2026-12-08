// Problem: Minimum Average Difference
// Difficulty: MEDIUM
// Link: https://leetcode.com/problems/minimum-average-difference/
// Approach: Prefix sum array approach to calculate prefix and suffix sums in O(1) time for each index to find the minimum average difference.

class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long totalSum = 0;
        for (int x : nums) {
            totalSum += x;
        }
        
        long long leftSum = 0;
        long long minDiff = -1;
        int minIndex = 0;
        
        for (int i = 0; i < n; ++i) {
            leftSum += nums[i];
            long long rightSum = totalSum - leftSum;
            
            long long leftAvg = leftSum / (i + 1);
            long long rightAvg = (n - i - 1 == 0) ? 0 : rightSum / (n - i - 1);
            
            long long diff = abs(leftAvg - rightAvg);
            
            if (minDiff == -1 || diff < minDiff) {
                minDiff = diff;
                minIndex = i;
            }
        }
        
        return minIndex;
    }
};
