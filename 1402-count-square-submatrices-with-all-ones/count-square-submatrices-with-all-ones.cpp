class Solution {
public:
    int solve(int i,int j,vector<vector<int>>& matrix,vector<vector<int>>& dp, int &ans){
        if (i < 0 || j < 0) return 0;

        if (dp[i][j] != -1) return dp[i][j];

        if (matrix[i][j] == 0) return dp[i][j] = 0;

        int up = solve(i - 1, j, matrix, dp, ans);
        int left = solve(i, j - 1, matrix, dp, ans);
        int diag = solve(i - 1, j - 1, matrix, dp, ans);

        dp[i][j] = 1 + min({up, left, diag});

        ans += dp[i][j];

        return dp[i][j];
    }
    int countSquares(vector<vector<int>>& matrix) {
        int m=matrix.size();
        int n=matrix[0].size();
       vector<vector<int>> dp(m, vector<int>(n, -1));
        int ans = 0;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                solve(i, j, matrix, dp, ans);
            }
        }

        return ans;
    }
};