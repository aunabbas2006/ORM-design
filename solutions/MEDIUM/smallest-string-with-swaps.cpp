// Problem: Smallest String With Swaps
// Difficulty: MEDIUM
// Link: https://leetcode.com/problems/smallest-string-with-swaps/
// Approach: Union-Find or Breadth-First Search (BFS) to find connected components of indices, then sort the characters within each component to form the lexicographically smallest string.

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
        unordered_map<int, string> chars;

        for (int i = 0; i < n; ++i) {
            int root = find(i);
            indices[root].push_back(i);
            chars[root].push_back(s[i]);
        }

        for (auto& [root, indList] : indices) {
            string& charList = chars[root];
            sort(indList.begin(), indList.end());
            sort(charList.begin(), charList.end());
            for (size_t i = 0; i < indList.size(); ++i) {
                s[indList[i]] = charList[i];
            }
        }

        return s;
    }
};
