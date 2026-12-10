// Problem: Replace Elements in an Array
// Difficulty: MEDIUM
// Link: https://leetcode.com/problems/replace-elements-in-an-array/
// Approach: Hash map tracking value-to-index mappings to update elements and their indices in $O(1)$ time per operation.

class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> pos;
        for (int i = 0; i < nums.size(); ++i) {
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
