class Solution {
public:
    vector<vector<int>> treeTraversal(TreeNode* root) {
        vector<int> preorder, inorder, postorder;
        stack<pair<TreeNode*, int>> st;
        vector<vector<int>> ans;

        if (root == nullptr) return ans;

        st.push({root, 1});

        while (!st.empty()) {
            auto a = st.top();
            st.pop();

            if (a.second == 1) {
                preorder.push_back(a.first->data);
                a.second++;
                st.push(a);
                if (a.first->left != nullptr) {
                    st.push({a.first->left, 1});
                }
            } else if (a.second == 2) {
                inorder.push_back(a.first->data);
                a.second++;
                st.push(a);
                if (a.first->right != nullptr) {
                    st.push({a.first->right, 1});
                }
            } else { // a.second == 3
                postorder.push_back(a.first->data);
            }
        }

        ans.push_back(inorder);
        ans.push_back(preorder);
        ans.push_back(postorder);
        return ans;
    }
};