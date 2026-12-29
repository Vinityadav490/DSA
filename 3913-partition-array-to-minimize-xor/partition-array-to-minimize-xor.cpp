class Solution {
public:
    int solve(vector<int>&pre,int i,int k,vector<vector<int>>&dp){
        int n=pre.size();
        if(k==1) return pre[n-1]^pre[i];
        if(n-i-1<k) return INT_MAX;
        if(dp[i][k]!=-1) return dp[i][k];
        int ans=INT_MAX;
        for(int j=i+1; j<=n-k; j++){
            int segXor = pre[j] ^ pre[i];
            int rest = solve(pre, j, k - 1, dp);
            if (rest != INT_MAX) {
                ans = min(ans, max(segXor, rest));
            }
        }
        return dp[i][k]=ans;
    }
    int minXor(vector<int>& nums, int k) {
        int m=nums.size();
        vector<int> pre(m + 1, 0);
        for (int i = 0; i < m; ++i) {
            pre[i + 1] = pre[i] ^ nums[i];
        }
        vector<vector<int>>dp(m+1,vector<int>(k+1,-1));
        return solve(pre,0,k,dp);
    }
};