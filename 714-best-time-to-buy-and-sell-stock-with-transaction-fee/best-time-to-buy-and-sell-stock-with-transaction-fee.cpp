class Solution {
public:
    int solve(vector<int>&prices,int fee,int i,int buy,vector<vector<int>>&dp){
        int n=prices.size();
        if(i>=n) return 0;
        if(dp[i][buy]!=-1) return dp[i][buy];
        long long profit=0;
        if(buy==1){
            profit+=max(solve(prices,fee,i+1,0,dp)-prices[i],solve(prices,fee,i+1,1,dp));
        }
        else{
            profit+=max(solve(prices,fee,i+1,1,dp)+(prices[i]-fee),solve(prices,fee,i+1,0,dp));
        }
        return dp[i][buy]=profit;
    }
    int maxProfit(vector<int>& prices, int fee) {
        int n=prices.size();
        vector<vector<int>>dp(n+1,vector<int>(2,-1));
        return solve(prices,fee,0,1,dp);
    }
};