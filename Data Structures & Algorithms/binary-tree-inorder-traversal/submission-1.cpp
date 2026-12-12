class Solution {
public:
    void inorder(vector<int> &ans, TreeNode *root){
        if(root == nullptr) return;

        inorder(ans,root->left);
        ans.push_back(root->val);
        inorder(ans,root->right);
        return;
    }

    vector<int> inorderTraversal(TreeNode* root) {
        if(root == nullptr) return {};
        vector<int> ans;

        inorder(ans,root);
        return ans;

    }
};