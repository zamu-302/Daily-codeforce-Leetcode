class Solution {
public:
    int n;
    int m;
    bool check_bound(int i,int j){
        return i>=0 && j>=0 && i<n&& j<m;
    } 
    vector<vector<int>> highestPeak(vector<vector<int>>& isWater) {
       // the idea is having the adjacent matrix then after that do bfs on all the squares that were water bodies and if the place where the water body reached isn't -1 we take the smallest one of the water bodies distances.
       
       
        m=isWater[0].size();
        n=isWater.size();
        std::vector<std::vector<int>> ans(n,std::vector<int>(m,-1));
 
       
        std::queue<std::pair<int,int>> q;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(isWater[i][j]){
                    ans[i][j]=0;
                    q.push({i,j});
                }          
            }
        }
        const pair<int, int> dirs[] = {{1,0}, {-1,0}, {0,1}, {0,-1}};
        while(!q.empty()){
            auto [i,j]=q.front();
            q.pop();
            for(auto [dx,dy]:dirs){
                int x=i+dx;
                int y=j+dy;

                if(!check_bound(x,y)|| ans[x][y]!=-1){
                    continue;
                }
                ans[x][y]=ans[i][j]+1;
                q.push({x,y});
            }

        }
        return ans;







    }
};