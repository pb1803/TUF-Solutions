/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int data;
 *     TreeNode *left;
 *     TreeNode *right;
 *      TreeNode(int val) : data(val) , left(nullptr) , right(nullptr) {}
 * };
 **/

// class Solution{
// 	public:
// 		vector<int> postorder(TreeNode* root){
// 	        //your code goes here
// 		}
// };




class Solution {
    private:
    void postorder1(TreeNode* root, vector<int>& ans)
    {
       if(root == NULL) return;
       postorder1(root->left,ans);
       postorder1(root->right,ans);
       ans.push_back(root->data); 
    }
public:
    vector<int> postorder(TreeNode* root) {
        vector<int> ans;
        postorder1(root,ans);
        return ans;
    }
};