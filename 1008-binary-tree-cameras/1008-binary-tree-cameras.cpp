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

    int count=0;
    void dfs(TreeNode* node,TreeNode* prev){
        if(!node){
            return;
        }

        dfs(node->left,node);
        dfs(node->right,node);
        if((node->val==1)||(prev&&prev->val==1)||(node->left&&node->left->val==1)||(node->right&&node->right->val==1)){
            return;
        }
        count++;
        if(prev){
            prev->val=1;
        }
        else{
            node->val=1;
        }

    }
    int minCameraCover(TreeNode* root) {
        dfs(root,nullptr);
        return count;
    }
};