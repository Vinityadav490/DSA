class Solution {
public:
    long long solve(int i,int buy,vector<int>&prices,int n,vector<vector<long long>>&dp){
        if(i==n) return 0;
        if(dp[i][buy]!=-1) return dp[i][buy];
        long long profit=0;
        if(buy==1){
           profit=max(solve(i+1,0,prices,n,dp)-prices[i],solve(i+1,1,prices,n,dp));
        }
        else{
            profit=max(prices[i]+solve(i+1,1,prices,n,dp),0+solve(i+1,0,prices,n,dp));
        }
        return dp[i][buy]=profit;
    }
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        vector<vector<long long>>dp(n,vector<long long>(2,-1));
        return solve(0,1,prices,n,dp);
    }
};