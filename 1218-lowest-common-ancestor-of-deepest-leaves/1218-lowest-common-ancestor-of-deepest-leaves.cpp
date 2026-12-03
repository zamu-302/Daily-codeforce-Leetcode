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
   
    std::pair<int,TreeNode*> dfs(TreeNode* root){
        if(!root){
            return {0,nullptr} ;
        }
        std::pair<int,TreeNode*> L =dfs(root->left);
        std::pair<int,TreeNode*>R =dfs(root->right);
        if(L.first>R.first){
            return {L.first+1,L.second};
        }
        else if(R.first>L.first){
            return {R.first+1,R.second};
        }
        else{
            return {L.first+1,root};
        }

    }
    TreeNode* lcaDeepestLeaves(TreeNode* root) {
        auto ans=dfs(root);
        return ans.second;
        
    }
};