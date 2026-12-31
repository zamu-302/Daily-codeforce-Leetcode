class Solution {
public:
    int makeConnected(int n, vector<vector<int>>& connections) {
        
        parent.resize(n);
        iota(parent.begin(),parent.end(),0);
        int seen=0;
        int count=0;
        for(const auto& v:connections){
            int rootA=find(v[0]);
            int rootB=find(v[1]);
            if(rootA==rootB){
                count++;
            }
            else{
                seen++;
            }
            parent[rootA]=rootB;
        }
        if(n-1-seen>count){
            return -1;
        }
        return n-1-seen;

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