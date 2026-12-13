class Solution {
public:
    vector<bool>prime;
    void seive(int mx){
        prime.assign(mx+1,true);
        prime[0]=false;
        if(mx>=1) prime[1]=false;
        for(int i=2; i*i<=mx; i++){
            if(prime[i]==true){
                for(int j=i*i; j<=mx; j+=i){
                    prime[j]=false;
                }
            }
        }
    }
    int solve(int i,int prev,vector<int>&nums,vector<vector<int>>&dp){
        int n=nums.size();
        if(i>=n) return 0;
        if(dp[i][prev+1]!=-1) return dp[i][prev+1];
        int take=0;
        if(prev==-1||prime[abs(nums[i]-nums[prev])]==true){
            take=1+solve(i+1,i,nums,dp);
        }
        int notTake=solve(i+1,prev,nums,dp);
        return dp[i][prev+1]=max(take,notTake);
    }
    int longestGoodSubsequence(vector<int>& nums) {
        int n=nums.size();
        int mx=*max_element(nums.begin(),nums.end());
        seive(mx);
        vector<vector<int>>dp(n+1,vector<int>(n+1,-1));
        return solve(0,-1,nums,dp);
    }
};