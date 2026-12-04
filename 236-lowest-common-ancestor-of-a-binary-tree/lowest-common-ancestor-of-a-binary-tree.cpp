class Solution {
public:
    TreeNode* ans = nullptr;

    int fun(TreeNode* root, TreeNode* p, TreeNode* q) {
        if (root == nullptr) return 0;

        int left = fun(root->left, p, q);
        int right = fun(root->right, p, q);

        int self = 0;
        if (root == p || root == q) {
            self = 1;
        }

        int total = left + right + self;

        if (total == 2 && ans == nullptr) {
            ans = root;
        }

        return total;
    }

    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        ans = nullptr;
        fun(root, p, q);
        return ans;
    }
};