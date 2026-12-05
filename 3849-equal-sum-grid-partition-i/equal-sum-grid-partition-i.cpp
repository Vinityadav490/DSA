class Solution {
public:
    bool solve(vector<vector<int>>grid,long long sum){
        long long hsum=0;
        long long vsum=0;
        bool h=true;
        bool v=true;
        int m=grid.size();
        int n=grid[0].size();
        for(int i=0; i<m-1; i++){
            for(int j=0; j<n; j++){
                hsum+=grid[i][j];
            }
            if(hsum*2==sum) return true;
        }
        for(int j=0; j<n-1; j++){
            for(int i=0; i<m; i++){
                vsum+=grid[i][j];
            }
            if(vsum*2==sum) return true;
        }
        return false;
    }
    bool canPartitionGrid(vector<vector<int>>& grid) {
        long long sum=0;
        for(int i=0; i<grid.size(); i++){
            for(int j=0; j<grid[0].size(); j++) sum+=grid[i][j];
        }
        if(sum%2!=0) return false;
        return solve(grid,sum);
    }
};