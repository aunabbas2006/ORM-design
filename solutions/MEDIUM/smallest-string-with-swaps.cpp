// Problem: Smallest String With Swaps
// Difficulty: MEDIUM
// Link: https://leetcode.com/problems/smallest-string-with-swaps/
// Approach: Union-Find (Disjoint Set Union) to group connected indices, followed by sorting the characters within each connected component to form the lexicographically smallest string.

class Solution {
private:
    vector<int> parent;
    int find(int i) {
        if (parent[i] == i)
            return i;
        return parent[i] = find(parent[i]);
    }
    void unite(int i, int j) {
        int root_i = find(i);
        int root_j = find(j);
        if (root_i != root_j) {
            parent[root_i] = root_j;
        }
    }

public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.length();
        parent.resize(n);
        for (int i = 0; i < n; ++i) {
            parent[i] = i;
        }

        for (const auto& p : pairs) {
            unite(p[0], p[1]);
        }

        unordered_map<int, vector<int>> indices;
        for (int i = 0; i < n; ++i) {
            indices[find(i)].push_back(i);
        }

        for (auto& [root, idxs] : indices) {
            vector<char> chars;
            for (int idx : idxs) {
                chars.push_back(s[idx]);
            }
            sort(idxs.begin(), idxs.end());
            sort(chars.begin(), chars.end());
            for (size_t i = 0; i < idxs.size(); ++i) {
                s[idxs[i]] = chars[i];
            }
        }

        return s;
    }
};
