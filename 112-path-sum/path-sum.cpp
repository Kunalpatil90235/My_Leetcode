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
bool ans=false;
  int sum=0;
 bool res(TreeNode* root, int targetSum,int sum){
    if(root==nullptr)
    return false;
    sum +=root->val;
    if(root->left==nullptr && root->right==nullptr){
        if(sum==targetSum){
        ans=true;
        }
        return ans;
    }
        res(root->left,targetSum,sum);
        res(root->right,targetSum,sum);
        return ans;
 }
    bool hasPathSum(TreeNode* root, int targetSum) {
        //TreeNode* sum=0;
        res(root,targetSum,0);
        return ans;
    }
};