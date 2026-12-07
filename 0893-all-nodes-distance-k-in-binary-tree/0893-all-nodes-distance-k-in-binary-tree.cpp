/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    void buildTree(TreeNode* head,TreeNode* par,std::array<TreeNode*,501>& parent){
        if(!head){
            return;
        }
        parent[head->val]=par;
        buildTree(head->left,head,parent);
        buildTree(head->right,head,parent);
    }
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
       std::array<TreeNode*,501>arr{};
       buildTree(root,nullptr,arr);

       std::array<bool,501> visited{};
       visited[target->val]=true;

       std::queue<TreeNode*> q;
       q.push(target);

       int dis=0;
       while(!q.empty()&& dis<k){
        
        int sz=q.size();
        for(int i=0;i<sz;i++){
            TreeNode* curr=q.front();
            q.pop();
            
            for(TreeNode* next:{curr->left,curr->right,arr[curr->val]}){
                if(next&& !visited[next->val]){
                q.push(next);
                visited[next->val]=true;
                }
            }


        }
        dis++;
       }
       std::vector<int> ans;
       ans.reserve(q.size());
       while(!q.empty()){
        ans.push_back(q.front()->val);
        q.pop();
       }
       return ans;

    
     
    }
};