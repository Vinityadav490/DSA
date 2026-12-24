class Solution {
public:
    int specialTriplets(vector<int>& nums) {
        unordered_map<int,int>left;
        unordered_map<int,int>right;
        for(auto &x:nums) right[x]++;
        long long ans=0;
        long long mod=1e9 + 7;
        for(int i=0; i<nums.size(); i++){
            right[nums[i]]--;
            ans=(ans+(1LL*left[nums[i]*2]*right[nums[i]*2]))%mod;
            left[nums[i]]++;
        }
        return ans;
    }
};