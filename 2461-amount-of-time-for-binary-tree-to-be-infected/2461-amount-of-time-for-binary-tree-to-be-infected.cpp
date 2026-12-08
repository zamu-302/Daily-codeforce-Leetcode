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
    TreeNode* target;
    void dfs(TreeNode* root,TreeNode* parent,std::unordered_map<int,TreeNode*>&arr,int start){
        if(!root){
            return;
        }
        if(root->val==start){
            target=root;
        }
        arr[root->val]=parent;
        dfs(root->left,root,arr,start);
        dfs(root->right,root,arr,start);
    }
    int amountOfTime(TreeNode* root, int start) {
        std::unordered_map<int,TreeNode*>arr;
        dfs(root,nullptr,arr,start);
         std::unordered_set<int> visited;

         std::queue<TreeNode*> q;
         q.push(target);
         visited.insert(target->val);
         int dist=0;

         while(!q.empty()){
            size_t sz=q.size();
            for(int i=0;i<sz;i++){
                TreeNode* curr=q.front();
                q.pop();
                for(TreeNode* next:{curr->right,curr->left,arr[curr->val]}){
                    if(next&& !visited.contains(next->val)){
                        visited.insert(next->val);
                        q.push(next);
                    }
                }
                
            }
            dist++;
         }
         return dist-1;

    }
};