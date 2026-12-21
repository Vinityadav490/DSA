class Solution {
public:
    string decryptMessage(string s) {
        string ans="";
        string s1="";
        for(int i=0; i<s.size(); i++){
            while(i<s.size()&&s[i]!='#') {
                s1+=s[i];
                i++;
            }
            i++;
            long long dig=0;
            while(i<s.size()&&s[i]!=' '){
                dig=dig*10+(s[i]-'0');
                i++;
            }
            
            while(dig>26){
                dig=dig%26;
            }

            int k=0;
            while(k<s1.size()){
                ans+='a'+(s1[k]-'a'-dig+26)%26;
                k++;
            }
            if(i<s.size()&&s[i]==' '){
                ans+=' ';
            }
            s1="";
        }
        return ans;
    }
};