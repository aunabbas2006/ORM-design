// Problem: Sum of Subarray Ranges
// Difficulty: MEDIUM
// Link: https://leetcode.com/problems/sum-of-subarray-ranges/
// Approach: Monotonic stack approach to find the sum of all maximums and minimums by determining how many subarrays each element is the minimum or maximum of.

class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long ans = 0;

        vector<int> min_left(n), min_right(n);
        vector<int> max_left(n), max_right(n);
        stack<int> s;

        for (int i = 0; i < n; ++i) {
            while (!s.empty() && nums[s.top()] >= nums[i]) {
                s.pop();
            }
            min_left[i] = s.empty() ? -1 : s.top();
            s.push(i);
        }

        while (!s.empty()) s.pop();

        for (int i = n - 1; i >= 0; --i) {
            while (!s.empty() && nums[s.top()] > nums[i]) {
                s.pop();
            }
            min_right[i] = s.empty() ? n : s.top();
            s.push(i);
        }

        while (!s.empty()) s.pop();

        for (int i = 0; i < n; ++i) {
            while (!s.empty() && nums[s.top()] <= nums[i]) {
                s.pop();
            }
            max_left[i] = s.empty() ? -1 : s.top();
            s.push(i);
        }

        while (!s.empty()) s.pop();

        for (int i = n - 1; i >= 0; --i) {
            while (!s.empty() && nums[s.top()] < nums[i]) {
                s.pop();
            }
            max_right[i] = s.empty() ? n : s.top();
            s.push(i);
        }

        for (int i = 0; i < n; ++i) {
            long long left_min = i - min_left[i];
            long long right_min = min_right[i] - i;
            long long left_max = i - max_left[i];
            long long right_max = max_right[i] - i;

            ans += (left_max * right_max - left_min * right_min) * nums[i];
        }

        return ans;
    }
};
