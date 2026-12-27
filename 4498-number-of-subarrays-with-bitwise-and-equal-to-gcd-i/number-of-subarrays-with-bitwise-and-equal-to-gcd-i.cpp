class Solution {
public:
    long long countSubarrays(vector<int>& nums) {
        int n=nums.size();
        vector<pair<pair<int,int>,long long>>p;
        long long res=0;
        for(int i=0; i<nums.size(); i++){
            vector<pair<pair<int,int>,long long>>l;
            l.push_back({{nums[i],nums[i]},1});
            for(int j=0; j<p.size(); j++){
                int a=p[j].first.first&nums[i];
                int b=__gcd(p[j].first.second,nums[i]);
                long long c=p[j].second;
                if(l.back().first.first==a&&l.back().first.second==b){
                    l.back().second+=c;
                }
                else{
                    l.push_back({{a,b},c});
                }
            }
            for(int k=0; k<l.size(); k++){
                if(l[k].first.first==l[k].first.second){
                    res+=l[k].second;
                }
            }
            p=l;
        }
        return res;
    }
};