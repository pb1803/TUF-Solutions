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
    void dfs(TreeNode* root, vector<int>& ans) {
        if (root == nullptr) return;

        ans.push_back(root->data);
        dfs(root->left, ans);
        dfs(root->right, ans);
    }

public:
    vector<int> preorder(TreeNode* root) {
        vector<int> ans;
        dfs(root, ans);
        return ans;
    }
};