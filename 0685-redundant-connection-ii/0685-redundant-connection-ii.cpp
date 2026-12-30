class Solution {
public:
    vector<int> findRedundantDirectedConnection(vector<vector<int>>& edges) {
        int n=edges.size();
        parent.resize(n+1);
        iota(parent.begin(),parent.end(),0);
        std::vector<int> ans;
        std::vector<int> alternative;
        std::vector<int> directParent(n+1,0);
        for(const auto& edge:edges){
            int rootA=find(edge[0]);
            int rootB=find(edge[1]);
            if(directParent[edge[1]]!=0){    
                alternative.push_back(directParent[edge[1]]); 
                alternative.push_back(edge[1]);
                ans.push_back(edge[0]);       
                ans.push_back(edge[1]);
                continue;
            }
            directParent[edge[1]]=edge[0]; 
            

            if(rootA==rootB){
                ans.push_back(edge[0]);
                ans.push_back(edge[1]);
            }
            parent[rootB]=rootA;
        }
        if(ans.size()>2){
            return alternative;
        }
        return ans;


    }
    private:
    std::vector<int> parent;
    int find(int x){
        if(parent[x]!=x){
            parent[x]=find(parent[x]);
        }
        return parent[x];
    }
};