class Solution {
public:
    int minOperations(vector<int>& nums) {
        stack<int>st;
        int ans=0;
        for(int i=0;i<nums.size(); i++){
            
            while(st.size()>0&&st.top()>nums[i]) st.pop();
            if(nums[i]==0) continue;
            if(st.empty()||st.top()<nums[i]){
                ans++;
                st.push(nums[i]);
            }
        }
        return ans;
    }
};