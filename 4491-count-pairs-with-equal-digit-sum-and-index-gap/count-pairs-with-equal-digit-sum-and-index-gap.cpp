class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        long long count=0;
        int n=nums.size();
        for(int i=0; i<n; i++){
            long long dig=nums[i];
            long long sum=0;
            while(dig!=0){
                long long l=dig%10;
                sum+=l;
                dig=dig/10;
            }
            nums[i]=sum;
        }
        vector<long long>fq(88,0);
        for(int j=d; j<n; j++){
            fq[nums[j-d]]++;
            count+=fq[nums[j]];
        }
        return count;
    }
};