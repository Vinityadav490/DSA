class Solution {
public:
    int maximumPossibleSize(vector<int>& nums) {
        stack<int>st;
        for(int i=0; i<nums.size(); i++){
            if(st.size()>0){
                if(st.top()<=nums[i]) st.push(nums[i]);
            }
            else st.push(nums[i]);
        }
        return st.size();
    }
};