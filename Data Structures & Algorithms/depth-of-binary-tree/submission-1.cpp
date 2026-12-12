class Solution {
public:
    int treeHeight(TreeNode* root){
        if(root == nullptr) return 0;
        int left = 1+treeHeight(root->left);
        int right = 1+treeHeight(root->right);
        return max(left,right);

    }

    int maxDepth(TreeNode* root) {
        if(root == nullptr) return 0;
        return treeHeight(root);
    }
};
