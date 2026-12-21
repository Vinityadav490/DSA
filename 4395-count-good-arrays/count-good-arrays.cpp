class Solution {
public:
    long long mod=1000000000+7;
    int countGoodArrays(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>>dp(n+1,vector<int>(102,-1));
        long long ans=0;
        for(int i=1; i<=nums[0]; i++){
            ans=(ans+solve(nums,1,i,dp))%mod;
        }
        return ans;
    }
    int solve(vector<int>&nums,int i,int pre,vector<vector<int>>&dp){
        if(i>=nums.size()) return 1;
        if(dp[i][pre]!=-1) return dp[i][pre];
        long long ga=0;
        if(pre>=1&&pre<=nums[i]) ga=solve(nums,i+1,pre,dp);
        if(pre+1<=nums[i]&&pre+1>=1) ga+=solve(nums,i+1,pre+1,dp);
        if(pre-1>=1&&pre-1<=nums[i]) ga+=solve(nums,i+1,pre-1,dp);
        return dp[i][pre]=ga%mod;
    }
};