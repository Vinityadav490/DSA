class Solution {
public:
    vector<vector<int>> minAbsDiff(vector<vector<int>>& grid, int k) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>> ans(m - k + 1, vector<int>(n - k + 1, 0));
        
        for (int i = 0; i <= m - k; i++) {
            for (int j = 0; j <= n - k; j++) {
                vector<int> v;
                for (int r = i; r < i + k; r++) {
                    for (int c = j; c < j + k; c++) {
                        v.push_back(grid[r][c]);
                    }
                }
                
                sort(v.begin(), v.end());
                
                int minDiff = INT_MAX;
                for (int idx = 1; idx < v.size(); idx++) {
                    if (v[idx] != v[idx - 1]) {
                        minDiff = min(minDiff, v[idx] - v[idx - 1]);
                    }
                }
                
                ans[i][j] = (minDiff == INT_MAX) ? 0 : minDiff;
            }
        }
        return ans;
    }
};