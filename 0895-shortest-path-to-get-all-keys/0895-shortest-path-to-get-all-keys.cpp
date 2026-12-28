class Solution {
public:
    int shortestPathAllKeys(vector<string>& grid) {
        int n = grid.size(), m = grid[0].size();     
        std::queue<std::array<int,3>> q;              
        int keys = 0;                                
        bool visited[30][30][64] = {};               
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] >= 'a' && grid[i][j] <= 'f') {
                    keys++;
                } else if (grid[i][j] == '@') {
                    q.push({i, j, 0});               
                    visited[i][j][0] = true;
                }
            }
        }

        int all = (1 << keys) - 1;                     
        int dirs[4][2] = {{1,0},{-1,0},{0,1},{0,-1}};  
        int steps = 0;                                 

        while (!q.empty()) {
            for (int s = q.size(); s > 0; s--) {       
                auto [r, c, mask] = q.front();         
                q.pop();
                if (mask == all) return steps;

                for (auto [dx, dy] : dirs) {
                    int x = r + dx, y = c + dy;
                   
                    if (x < 0 || x >= n || y < 0 || y >= m) continue;

                    char cell = grid[x][y];
                    if (cell == '#') continue;
                    
                    if (cell >= 'A' && cell <= 'F' && !(mask & (1 << (cell - 'A')))) continue;

                    int next = mask;                   
                    if (cell >= 'a' && cell <= 'f') next |= 1 << (cell - 'a');

                    if (visited[x][y][next]) continue;
                    visited[x][y][next] = true;
                    q.push({x, y, next});
                }
            }
            steps++;
        }
        return -1;                                    
    }
};