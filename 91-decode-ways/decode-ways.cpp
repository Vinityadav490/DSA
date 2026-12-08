class Solution {
public:
    int solve(string &s,int i,vector<int>&dp){
        int n=s.size();
        if(i>=n) return 1;
        if(s[i]=='0') return dp[i]=0;
        if(dp[i]!=-1) return dp[i];
        int take_i=solve(s,i+1,dp);
        int take_i_i_1=0;
        if(i<n-1){
            if(s[i]=='1'||(s[i]=='2'&&s[i+1]<='6')){
              take_i_i_1=solve(s,i+2,dp);
            }
        }
        return dp[i]=take_i+take_i_i_1;
    }
    int numDecodings(string s) {
        int n=s.size();
        vector<int>dp(n+1,-1);
        return solve(s,0,dp);
    }
};