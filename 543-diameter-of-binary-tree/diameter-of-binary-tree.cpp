class Solution {
public:
    int res = 0;

    int height(TreeNode* root) {
        if (root == nullptr)
            return 0;

        int left = height(root->left);
        int right = height(root->right);

        int ans = left + right;

        res = max(res, ans);

        return 1 + max(left, right);
    }

    int diameterOfBinaryTree(TreeNode* root) {
        res = 0;
        height(root);
        return res;
    }
};