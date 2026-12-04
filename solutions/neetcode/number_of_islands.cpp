class Solution {
public:
    int N, M;
    vector<int> dr = {-1, 1, 0, 0};
    vector<int> dc = {0, 0, -1, 1};
    bool ok(int r, int c) {
        return (r >= 0) && (r < N) && (c >= 0) && (c < M);
    }

    void ff(int r, int c, vector<vector<char>>& g) {
        g[r][c] = '0';
        for (int i = 0; i < 4; i++) {
            if (ok(r+dr[i], c+dc[i]) && g[r+dr[i]][c+dc[i]] == '1') {
                ff(r+dr[i], c+dc[i], g);
            }
        }
    }

    int numIslands(vector<vector<char>>& grid) {
        N = (int) grid.size();
        M = (int) grid[0].size();

        int ans = 0;
        for (int i = 0; i < N; i++) {
            for (int j = 0; j < M; j++) {
                if (grid[i][j] == '1') {
                    ff(i, j, grid);
                    ans++;
                }
            }
        }
        return ans;
    }
};