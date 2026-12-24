class Solution {
public:
    string generateTag(string s) {
        string ans="#";
        int i=0;
        while(i<s.size()){
            string s1="";
            while(s[i]==' ') i++;
            int j=i;
            while(j<s.size()&&s[j]!=' '){
                if(j==i) s[j]=toupper(s[j]);
                else s[j]=tolower(s[j]);
                s1+=s[j];
                j++;
            }
            for(int k=0; k<s1.size()&&k<99; k++) ans+=s1[k];
            if(ans.size()>99) break;
            i=j;
        }
        if(ans.size()>1) ans[1]=tolower(ans[1]);
        return ans;
    }
};