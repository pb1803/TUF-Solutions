/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int data;
 *     TreeNode *left;
 *     TreeNode *right;
 *      TreeNode(int val) : data(val) , left(nullptr) , right(nullptr) {}
 * };
 **/

class Solution {
private:
    void dfs(TreeNode* node, vector<int>& ans) {
        if (node == nullptr) return;
        dfs(node->left, ans);
        ans.push_back(node->data);
        dfs(node->right, ans);
    }

public:
    vector<int> inorder(TreeNode* root) {
        vector<int> ans;
        dfs(root, ans);
        return ans;
    }
};