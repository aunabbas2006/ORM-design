// Problem: Binary Tree Paths
// Difficulty: EASY
// Link: https://leetcode.com/problems/binary-tree-paths/
// Approach: Depth-First Search (DFS) traversing the tree recursively to build and collect paths from root to leaf nodes.

class Solution {
private:
    void dfs(TreeNode* node, string currentPath, vector<string>& result) {
        if (!node) return;
        
        if (!node->left && !node->right) {
            result.push_back(currentPath + to_string(node->val));
            return;
        }
        
        string nextPath = currentPath + to_string(node->val) + "->";
        dfs(node->left, nextPath, result);
        dfs(node->right, nextPath, result);
    }

public:
    vector<string> binaryTreePaths(TreeNode* root) {
        vector<string> result;
        dfs(root, "", result);
        return result;
    }
};
