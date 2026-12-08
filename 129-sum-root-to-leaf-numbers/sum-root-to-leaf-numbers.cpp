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
int ans=0;
 int res(TreeNode* root,int sum){
    if(root==nullptr)
    return ans;
       sum=sum*10+root->val;
    if(root->left==nullptr && root->right==nullptr){
      ans+=sum;
        return ans;
    }
        res(root->left,sum);
        res(root->right,sum);
        return ans;
 }
    int sumNumbers(TreeNode* root) {
        ans=0;
        res(root,0);
        return ans;
    }
};