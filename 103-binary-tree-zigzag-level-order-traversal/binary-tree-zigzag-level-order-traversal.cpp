/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {

        vector<vector<int>> res;

        if (root == nullptr) return res;

        queue<TreeNode*> q;
        q.push(root);

        bool leftToRight = true;

        while (!q.empty()) {

            int n = q.size();
            vector<int> tmp(n);

            for (int i = 0; i < n; i++) {

                TreeNode* t = q.front();
                q.pop();

                int index;

                if (leftToRight)
                    index = i;
                else
                    index = n - 1 - i;

                tmp[index] = t->val;

                if (t->left != nullptr)
                    q.push(t->left);

                if (t->right != nullptr)
                    q.push(t->right);
            }

            res.push_back(tmp);

            leftToRight = !leftToRight;
        }

        return res;
    }
};