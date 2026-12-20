// Problem: Sum of Subarray Ranges
// Difficulty: MEDIUM
// Link: https://leetcode.com/problems/sum-of-subarray-ranges/
// Approach: Monotonic stack approach calculating the contribution of each element as the minimum and maximum in all subarrays where it appears.

class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long sum = 0;
        
        stack<int> s;
        vector<int> leftMin(n), rightMin(n), leftMax(n), rightMax(n);

        for (int i = 0; i < n; ++i) {
            while (!s.empty() && nums[s.top()] > nums[i]) {
                s.pop();
            }
            leftMin[i] = s.empty() ? -1 : s.top();
            s.push(i);
        }

        while (!s.empty()) s.pop();

        for (int i = n - 1; i >= 0; --i) {
            while (!s.empty() && nums[s.top()] >= nums[i]) {
                s.pop();
            }
            rightMin[i] = s.empty() ? n : s.top();
            s.push(i);
        }

        while (!s.empty()) s.pop();

        for (int i = 0; i < n; ++i) {
            while (!s.empty() && nums[s.top()] < nums[i]) {
                s.pop();
            }
            leftMax[i] = s.empty() ? -1 : s.top();
            s.push(i);
        }

        while (!s.empty()) s.pop();

        for (int i = n - 1; i >= 0; --i) {
            while (!s.empty() && nums[s.top()] <= nums[i]) {
                s.pop();
            }
            rightMax[i] = s.empty() ? n : s.top();
            s.push(i);
        }

        for (int i = 0; i < n; ++i) {
            long long leftMaxCnt = i - leftMax[i];
            long long rightMaxCnt = rightMax[i] - i;
            long long leftMinCnt = i - leftMin[i];
            long long rightMinCnt = rightMin[i] - i;

            sum += (long long)nums[i] * (leftMaxCnt * rightMaxCnt - leftMinCnt * rightMinCnt);
        }

        return sum;
    }
};
