class Solution {
public:
    long long maximumProduct(vector<int>& nums, int m) {
        long long ans=LLONG_MIN;
        int i=0;
        int j=i+m-1;
        long long mxi=nums[0];
        long long mni=nums[0];
        while(j<nums.size()){
            mxi=max(mxi,(long long)nums[i]);
            mni=min(mni,(long long)nums[i]);
            ans=max(ans,mxi*nums[j]);
            ans=max(ans,mni*nums[j]);
            i++;
            j++;
        }
        return ans;
    }
};