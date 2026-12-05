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
    void dfs(TreeNode* node,bool left,int depth){
       
        if(!node){
            best=std::max(best,depth-1);
            return;
        }
        


            if(left){
            dfs(node->left,left^1,depth+1);
            dfs(node->right,left,1);
            }
            else{
            dfs(node->left,left,1);
            dfs(node->right,left^1,depth+1);
            }
        }
    
    int longestZigZag(TreeNode* root) {
        dfs(root,true,0);
        return best;
    }
};