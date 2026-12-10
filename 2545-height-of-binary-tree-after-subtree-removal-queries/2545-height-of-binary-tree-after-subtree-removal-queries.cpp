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
    std::unordered_map<int, int> depth;  
    std::unordered_map<int, int> height; 
    std::unordered_map<int, std::pair<int,int>> top;  
    
    int dfs(TreeNode* root,int curr){
        if(!root){
            
            return -1;
        }
        int left=dfs(root->left,curr+1);
        int right=dfs(root->right,curr+1);
        int h=1+max(left,right);

        depth[root->val] = curr;
        height[root->val] = h;

      
        auto& [first, second] = top.try_emplace(curr, -1, -1).first->second;
        if (h > first) {
            second = first;
            first = h;
        } else if (h > second) {
            second = h;
        }

        return h;


    }

    vector<int> treeQueries(TreeNode* root, vector<int>& queries) {
        std::vector<int> ans;
        dfs(root,0);
        for(const auto q:queries){
            int d=depth[q];
            auto[first,second]=top[d];
            ans.push_back(d+((height[q]==first)? second:first));
        }
        return ans;
    }
};