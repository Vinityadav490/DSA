class Solution {
public:
    long long numOfSubsequences(string s) {
        long long l=0;
        long long t=0;
        long long c=0;
        long long ans=0;
        int n=s.size();
        vector<long long>pre(n,0),suf(n,0);
        for(int i=0; i<s.size(); i++){
            if(s[i]=='L'){
                pre[i]=1;
            }
            if(s[i]=='T') suf[i]=1;
        }
        for(int i=1; i<s.size(); i++){
            pre[i]=pre[i-1]+pre[i];
        }
        for(int i=s.size()-2; i>=0; i--){
            suf[i]=suf[i]+suf[i+1];
        }
        for(int i=0; i<s.size(); i++){
            if(s[i]=='C'){
                l+=(pre[i]+1)*suf[i];
                t+=pre[i]*(suf[i]+1);
                ans+=pre[i]*suf[i];
            }
            else c=max(c,pre[i]*suf[i]);
        }
        return max({l,t,ans+c});
    }
};