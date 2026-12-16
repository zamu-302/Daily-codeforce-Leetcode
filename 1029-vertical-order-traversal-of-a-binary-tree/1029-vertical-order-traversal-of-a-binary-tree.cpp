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
    std::map<int,std::map<int,std::multiset<int>>> seen;
    void dfs(TreeNode* root,int y,int r){
        if(!root){
            return;
        }
        seen[y][r].insert(root->val);
        dfs(root->left,y-1,r+1);
        dfs(root->right,y+1,r+1);
    }
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        dfs(root,0,0);
        std::vector<std::vector<int>>ans;
        for(const auto&[col,row]:seen){
            std::vector<int> colVals;
            for(const auto&[row,vals]:row){
                colVals.insert(colVals.end(), vals.begin(), vals.end());
            }
            ans.push_back(std::move(colVals));
        }
        return ans;
    }
};