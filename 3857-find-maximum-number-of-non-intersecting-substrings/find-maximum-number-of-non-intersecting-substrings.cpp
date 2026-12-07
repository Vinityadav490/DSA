class Solution {
public:
    int maxSubstrings(string s) {
        unordered_map<char,int>mp;
        int count=0;
        int prev=-1;
        for(int i=0; i<s.size(); i++){
            if(!mp.count(s[i])) mp[s[i]]=i;
            else{
                if(mp[s[i]]>prev){
                    if((i-mp[s[i]]+1)>=4){
                        prev=i;
                        count++;
                    }    
                }
                else{
                    mp[s[i]]=i;
                }
            }
        }
        return count;
    }
};