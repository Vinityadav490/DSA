class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        long long sum=0;
        for(int i=0; i<nums.size(); i++){
            sum+=nums[i];
        }
        if(sum==k) return {};
        if(nums[0]>k) return nums;
        if(nums[0]==nums[n-1]){
            if(nums[0]==k) return {};
        }
        sum=0;
        for(int i=0; i<nums.size(); i++){
            sum+=nums[i];
            if(sum==k){
                if(nums[n-1]!=nums[i]) swap(nums[i],nums[n-1]);
                else if(nums[0]!=nums[n-1]) swap(nums[0],nums[n-1]);
                else return {};
            }
        }
        return nums;
    }
};