class Solution {
public:
    vector<int> diary;
    vector<vector<int>> ans;

    void res(TreeNode* root, int targetSum, int sum) {
        if (root == nullptr)
            return;

        sum += root->val;
        diary.push_back(root->val);

        if (root->left == nullptr && root->right == nullptr) {
            if (sum == targetSum) {
                ans.push_back(diary);
            }

            diary.pop_back();
            return;
        }

        res(root->left, targetSum, sum);
        res(root->right, targetSum, sum);

        diary.pop_back();
    }

    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        diary.clear();
        ans.clear();

        res(root, targetSum, 0);

        return ans;
    }
};