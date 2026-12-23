class Solution {
public:
    int countPermutations(vector<int>& c) {
        int cnt=0;
        int mn=c[0];
        for(int i=1; i<c.size(); i++){
            if(c[i]<=c[0]) return 0;
        }
        for(int i=1; i<c.size(); i++){
            if(c[i]>c[0]) cnt++;
        }
        long long mod=1e9+7;
        long long ans=1;
        for(int i=cnt; i>0; i--){
            ans=(ans*i)%mod;
        }
        return ans;
    }
};