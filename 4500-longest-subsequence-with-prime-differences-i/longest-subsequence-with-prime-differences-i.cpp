class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int n=nums.size();
        int ans=0;
        ans+=(n+1)/2;
        return ans;
    }
};