class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
            parent.resize(edges.size()+1);
            iota(parent.begin(),parent.end(),0); 


            for(const auto& edge:edges){
                int rootA=find(edge[0]);
                int rootB=find(edge[1]);
                if(rootA==rootB){
                    return edge;
                }
                parent[rootA]=rootB;            
            }
            return {};           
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