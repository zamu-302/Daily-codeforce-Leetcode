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
    TreeNode* start;
    TreeNode* target;
    std::string ans;
    std::unordered_map<int,TreeNode*> seen;
    void dfs(TreeNode* root ,TreeNode* par, std::unordered_map<int,TreeNode*>& seen,int startValue,int destValue){
        if(!root){
            return;
        }

        if(root->val==startValue){
            start=root;
        }
        else if(root->val==destValue){
            target=root;
        }

        seen[root->val]=par;
        dfs(root->left,root,seen,startValue,destValue);
        dfs(root->right,root,seen,startValue,destValue);
    }
    bool dfs2(TreeNode* curr, std::string& str,TreeNode* prev){
        if(curr==target){
            return true ;
        }
        if(curr->left&& curr!=prev){
            str.push_back('L');
            if(dfs2(curr->left,str,curr)) return true;
            str.pop_back();
        }
        if(curr->right&& curr!=prev){
            str.push_back('R');
            if(dfs2(curr->right,str,curr)) return true;
            str.pop_back();
        }
        TreeNode* par=seen[curr->val];
        if(par&& par!=prev){
            str.push_back('U');
            if(dfs2(seen[curr->val],str,curr)) return true;
            str.pop_back();
        }
        return false;
        
    }
   
    string getDirections(TreeNode* root, int startValue, int destValue) {
        
        dfs(root,nullptr,seen,startValue,destValue);
        std::string curr="";
        dfs2(start,curr,nullptr);
        return curr;            
            
            
            }
};