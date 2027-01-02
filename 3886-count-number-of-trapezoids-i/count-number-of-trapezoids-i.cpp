class Solution {
public:
    int countTrapezoids(vector<vector<int>>& points) {
        long long mod=1e9+7;
        unordered_map<int,long long>mp;
        for(int i=0; i<points.size(); i++){
            mp[points[i][1]]++;
        }
        long long ans=0;
        long long pre=0;
        long long cur=0;
        for(auto &[y,count]:mp){
            if(count>=2){
                cur=(count*(count-1)/2)%mod;
                ans=((ans+cur*(pre))%mod)%mod;
                pre=(pre+cur)%mod;
            }
        }
        return ans;
    }
};