class Solution {
public:
    int n;
    int m;
    const std::vector<std::pair<int,int>> dirs = {{1,0},{-1,0},{0,1},{0,-1}};
    std::vector<std::vector<int>> fire;   // fire[i][j] = minute the fire reaches this cell

    bool check_bound(int i, int j) {
        return i >= 0 && i < n && j >= 0 && j < m;
    }

    // PART 1: when does the fire reach each cell?
    void spreadFire(vector<vector<int>>& grid) {
        fire.assign(n, std::vector<int>(m, INT_MAX));   // INT_MAX = never burns
        std::queue<std::pair<int,int>> q;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 1) {
                    fire[i][j] = 0;
                    q.push({i, j});
                }
            }
        }
        while (!q.empty()) {
            auto [i, j] = q.front();
            q.pop();
            for (auto [di, dj] : dirs) {
                int x = i + di, y = j + dj;
                if (!check_bound(x, y) || grid[x][y] == 2 || fire[x][y] != INT_MAX) continue;
                fire[x][y] = fire[i][j] + 1;
                q.push({x, y});
            }
        }
    }

    // PART 2: if I wait `wait` minutes, do I still make it?
    bool canEscape(vector<vector<int>>& grid, int wait) {
        if (fire[0][0] <= wait) return false;            // burned while waiting

        std::vector<std::vector<bool>> seen(n, std::vector<bool>(m, false));
        std::queue<std::tuple<int,int,int>> q;           // row, column, current minute
        q.push({0, 0, wait});                            // clock starts at `wait`
        seen[0][0] = true;

        while (!q.empty()) {
            auto [i, j, now] = q.front();
            q.pop();
            for (auto [di, dj] : dirs) {
                int x = i + di, y = j + dj;
                if (!check_bound(x, y) || grid[x][y] == 2 || seen[x][y]) continue;

                int arrive = now + 1;
                if (x == n - 1 && y == m - 1) {
                    if (arrive <= fire[x][y]) return true;   // safehouse: a tie is OK
                } else if (arrive < fire[x][y]) {            // elsewhere: must beat the fire
                    seen[x][y] = true;
                    q.push({x, y, arrive});
                }
            }
        }
        return false;
    }

    // PART 3: binary search for the largest wait that works
    int maximumMinutes(vector<vector<int>>& grid) {
        n = grid.size();
        m = grid[0].size();
        spreadFire(grid);

        int lo = 0, hi = n * m;
        int best = -1;                  // stays -1 if even waiting 0 fails
        while (lo <= hi) {
            int mid = lo + (hi - lo) / 2;
            if (canEscape(grid, mid)) {
                best = mid;             // works, try waiting longer
                lo = mid + 1;
            } else {
                hi = mid - 1;           // fails, wait less
            }
        }
        return best == n * m ? 1000000000 : best;   // fire can never stop us
    }
};