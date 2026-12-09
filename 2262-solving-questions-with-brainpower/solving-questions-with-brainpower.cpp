class Solution {
public:
    long long solve(vector<vector<int>>&q,int i,vector<long long>&dp){
        int n=q.size();
        if(i>=n) return 0;
        if(dp[i]!=-1) return dp[i];
        long long take=q[i][0]+solve(q,i+q[i][1]+1,dp);
        long long notTake=solve(q,i+1,dp);
        return dp[i]=max(take,notTake);
    }
    long long mostPoints(vector<vector<int>>& q) {
        int n=q.size();
        int m=q[0].size();
        vector<long long>dp(n+1,0);
        for(int i=0; i<n; i++){
            dp[i+1]=max(dp[i+1],dp[i]);
            int next=min(n,i+q[i][1]+1);
            dp[next]=max(dp[next],dp[i]+q[i][0]);
        }
        return dp[n];
    }
};