class Solution {
public:
    int N, M;
    bool ok(int r, int c) {
        return (r >= 0) && (c >= 0) && (r < N) && (c < M);
    }

    int maxAreaOfIsland(vector<vector<int>>& grid) {
        N = (int) grid.size();
        M = (int) (N) ? grid[0].size() : 0;
        vector<vector<bool>> vis(N, vector<bool>(M));

        int dr[4] = {-1, 1, 0, 0};
        int dc[4] = {0, 0, -1, 1};

        int maxArea = 0;
        stack<pair<int, int>> stck;
        for (int i = 0; i < N; i++) {
            for (int j = 0; j < M; j++) {
                if (!vis[i][j] && grid[i][j]) {
                    stck.push(make_pair(i, j));
                    int area = 1;
                    while (!stck.empty()) {
                        pair<int, int> curr = stck.top();
                        stck.pop();
                        vis[curr.first][curr.second] = true;
                        for (int i = 0; i < 4; i++) {
                            int r = curr.first + dr[i];
                            int c = curr.second + dc[i];
                            if (ok(r, c) && !vis[r][c] && grid[r][c]) {
                                stck.push(make_pair(r, c));
                                vis[r][c] = true;
                                area++;
                            }
                        }
                    }

                    maxArea = max(maxArea, area);
                }
            }
        }
        return maxArea;
    }
};