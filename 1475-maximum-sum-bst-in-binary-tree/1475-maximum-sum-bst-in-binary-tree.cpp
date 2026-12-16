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
    int best=0;
    std::array<int,3> dfs(TreeNode* root){
        if(!root){
            return {std::numeric_limits<int>::min(),std::numeric_limits<int>::max(),0};
        }
        
        auto left=dfs(root->left);
        auto right=dfs(root->right);
        if(root->val<=left[0] || root->val>=right[1]){
            return {std::numeric_limits<int>::max(), std::numeric_limits<int>::min(), 0};           
        }
        else{
            int curr=left[2]+right[2]+root->val;
            best=std::max(best,curr);
            return {std::max(root->val,right[0]),std::min(root->val,left[1]),curr};
        }

    }
    int maxSumBST(TreeNode* root) {
        dfs(root);
        return best;
    }
};