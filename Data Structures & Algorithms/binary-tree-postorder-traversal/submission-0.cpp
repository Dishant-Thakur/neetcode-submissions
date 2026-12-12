class Solution {
public:
    void postorder(vector<int> &ans, TreeNode *root){
        if(root == nullptr) return;

        postorder(ans,root->left);
        postorder(ans,root->right);
        ans.push_back(root->val);
        return;
    }

    vector<int> postorderTraversal(TreeNode* root) {
        if(root == nullptr) return {};
        vector<int> ans;

        postorder(ans,root);
        return ans;
    }
};