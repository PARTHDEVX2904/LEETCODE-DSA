class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> res;
        int m = land.size();
        int n = land[0].size();
        vector<vector<bool>> visited(m,vector<bool>(n,false));
        int dr[] = {-1, 1, 0, 0};
        int dc[] = {0, 0, -1, 1};

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {

                if(land[i][j] == 1 && !visited[i][j]) {

                    queue<pair<int,int>> q;
                    q.push({i, j});
                    visited[i][j] = true;

                    int r1 = i, c1 = j;
                    int r2 = i, c2 = j;

                    while(!q.empty()) {
                        auto [r, c] = q.front();
                        q.pop();

                        r1 = min(r1, r);
                        c1 = min(c1, c);
                        r2 = max(r2, r);
                        c2 = max(c2, c);

                        for(int d = 0; d < 4; d++) {
                            int nr = r + dr[d];
                            int nc = c + dc[d];

                            if(nr >= 0 && nr < m &&
                               nc >= 0 && nc < n &&
                               land[nr][nc] == 1 &&
                               !visited[nr][nc]) {

                                visited[nr][nc] = true;
                                q.push({nr, nc});
                            }
                        }
                    }

                    res.push_back({r1, c1, r2, c2});
                }
            }
        }

        return res;
    }
};