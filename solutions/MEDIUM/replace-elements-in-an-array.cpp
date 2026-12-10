// Problem: Replace Elements in an Array
// Difficulty: MEDIUM
// Link: https://leetcode.com/problems/replace-elements-in-an-array/
// Approach: Hash map tracking element indices to perform O(1) updates during operations, followed by reconstructing the final array.

class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> pos;
        int n = nums.size();
        for (int i = 0; i < n; ++i) {
            pos[nums[i]] = i;
        }
        for (const auto& op : operations) {
            int u = op[0];
            int v = op[1];
            int idx = pos[u];
            nums[idx] = v;
            pos.erase(u);
            pos[v] = idx;
        }
        return nums;
    }
};
