class Solution {
public:
    int solve(vector<int>&prices,int i,int k,int buy,vector<vector<vector<int>>>&dp){
        int n=prices.size();
        if(i>=n||k<=0) return 0;
        if(dp[i][buy][k]!=-1) return dp[i][buy][k];
        long long profit=0;
        if(buy==1){
           profit=max(solve(prices,i+1,k,0,dp)-prices[i],solve(prices,i+1,k,1,dp));
        }
        else{
            profit=max(solve(prices,i+1,k-1,1,dp)+prices[i],solve(prices,i+1,k,0,dp));
        }
        return dp[i][buy][k]=profit;
    }
    int maxProfit(int k, vector<int>& prices) {
        int n=prices.size();
        vector<vector<vector<int>>>dp(n+1,vector<vector<int>>(2,vector<int>(k+1,-1)));
        return solve(prices,0,k,1,dp);
    }
};