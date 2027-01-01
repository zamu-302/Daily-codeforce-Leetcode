class Solution {
public:
    int maxNumEdgesToRemove(int n, vector<vector<int>>& edges) {
        std::vector<int> alice;
        alice.resize(n+1);
        iota(alice.begin(),alice.end(),0);
        int kept=0;

        for(const auto& edge:edges){
            if(edge[0]==3 && unite(alice,edge[1],edge[2])){
                    kept++;
                }
            }
        
        std::vector<int> bob=alice;
        int alice_no=0;
        int bob_no=0;

        for(const auto& edge:edges){
            if(edge[0]==1 && unite(alice,edge[1],edge[2])){ 
                alice_no++;         
                }
            else if(edge[0]==2 && unite(bob,edge[1],edge[2])){
                bob_no++;
            }
        }
        if(alice_no+kept!=n-1 || bob_no+kept!=n-1){
            return -1;
        }

        return edges.size()-kept-alice_no-bob_no;


    }
private:

int find(std::vector<int>& parent,int x){
    if(parent[x]!=x){
        parent[x]=find(parent,parent[x]);
    }
    return parent[x];
}
bool unite(std::vector<int>& parent,int u,int v){
    int rootA=find(parent,u);
    int rootB=find(parent,v);
    if(rootA!=rootB){
        parent[rootA]=rootB;
        return true;
    }
    return false;
}
};