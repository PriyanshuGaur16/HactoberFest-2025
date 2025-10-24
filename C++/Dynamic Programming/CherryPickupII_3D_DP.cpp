class Solution {
public:
    int m, n;

    int helper(int i, int j1, int j2, vector<vector<int>>& grid, vector<vector<vector<int>>>& dp){
        if(j1 < 0 || j1 >= n || j2 < 0 || j2 >= n){
            return -1;                           // very less value which will never give max
        }
        if(i == m-1){
            if(j1 == j2) return grid[i][j1];
            else return grid[i][j1] + grid[i][j2];
        }
        if(dp[i][j1][j2] != -1) return dp[i][j1][j2];
        int best = -1;
        for(int p = -1; p <= 1; p++){
            for(int q = -1; q <= 1; q++){
                int value = 0;
                if(j1 == j2) value = grid[i][j1];
                else value = grid[i][j1] + grid[i][j2];
                value += helper(i + 1, j1 + p, j2 + q, grid, dp);
                best = max(best, value);
            }
        }
        return dp[i][j1][j2] = best;
    }

    int cherryPickup(vector<vector<int>>& grid) {
        m = grid.size();
        n = grid[0].size();
        // int dp[r][c][c]
        vector<vector<vector<int>>>dp(m, vector<vector<int>>(n, vector<int>(n, -1)));
        return helper(0, 0, n-1, grid, dp);
    }
};
