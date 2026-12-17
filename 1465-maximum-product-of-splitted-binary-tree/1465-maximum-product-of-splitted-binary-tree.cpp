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
    int total=0;
    long long best=0;
    void dfs(TreeNode* node){
        if(!node){
            return ;
        }
        total+=node->val;
        dfs(node->left);
        dfs(node->right);
    }
    long long post(TreeNode* node){
        if(!node){
            return 0;
        }
        long long s = node->val + post(node->left) + post(node->right);
        best = std::max(best, s * (total - s));
        return s;

    }
    int maxProduct(TreeNode* root) {
        dfs(root);
        post(root);
        return best%1000000007;
    }
};