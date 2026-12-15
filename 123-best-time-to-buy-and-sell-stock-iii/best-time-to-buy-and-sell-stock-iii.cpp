class Solution {
public:
    int solve(vector<int>&prices,int i,int buy,int cap,vector<vector<vector<int>>>&dp){
        int n=prices.size();
        if(i>=n||cap<=0) return 0;
        if(dp[i][buy][cap]!=-1) return dp[i][buy][cap];
        long long profit=0;
        if(buy){
            profit=max(solve(prices,i+1,0,cap,dp)-prices[i],solve(prices,i+1,1,cap,dp));
        }
        else{
            profit=max(solve(prices,i+1,1,cap-1,dp)+prices[i],solve(prices,i+1,0,cap,dp));
        }
        return dp[i][buy][cap]=profit;
    }
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        vector<vector<vector<int>>>dp(n+1,vector<vector<int>>(2,vector<int>(3,0)));
        for(int i=n-1; i>=0; i--){
            for(int buy=0; buy<=1; buy++){
                for(int cap=1; cap<=2; cap++){
                    if(buy){
                        dp[i][buy][cap]=max(dp[i+1][0][cap]-prices[i],dp[i+1][1][cap]);
                    }
                    else{
                        dp[i][buy][cap]=max(dp[i+1][1][cap-1]+prices[i],dp[i+1][0][cap]);
                    }
                }
            }
        }
        return dp[0][1][2];
    }
};