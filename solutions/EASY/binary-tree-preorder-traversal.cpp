// Problem: Binary Tree Preorder Traversal
// Difficulty: EASY
// Link: https://leetcode.com/problems/binary-tree-preorder-traversal/
// Approach: Depth-First Search (DFS) visiting the root node first, followed by the left and right subtrees, implemented either recursively or iteratively using a stack.

class Solution {
public:
    vector<int> preorderTraversal(TreeNode* root) {
        vector<int> result;
        if (!root) return result;
        stack<TreeNode*> st;
        st.push(root);
        while (!st.empty()) {
            TreeNode* curr = st.top();
            st.pop();
            result.push_back(curr->val);
            if (curr->right) st.push(curr->right);
            if (curr->left) st.push(curr->left);
        }
        return result;
    }
};
