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
int solve(TreeNode* curr,TreeNode* par ){
    if(curr==nullptr){
        return 0;
    }
    if(curr->left==nullptr && curr->right==nullptr){
        if(par!=nullptr && par->left==curr ){
            return curr->val;
        }}
        int left=solve(curr->left,curr);
        int right=solve(curr->right,curr);
        return left+right;
    }

    int sumOfLeftLeaves(TreeNode* root) {
        return solve(root,nullptr);
        
    }
};