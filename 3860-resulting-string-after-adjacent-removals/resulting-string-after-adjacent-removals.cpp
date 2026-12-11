class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        for(int i=0; i<s.size(); i++){
               bool flag=true;
               while(st.size()>0&&(abs(st.top()-s[i])==1||abs(st.top()-s[i])==25)){
                st.pop();
                flag=false;
                break;
               }
               if(flag==true) st.push(s[i]);
        }
        if(st.size()==0) return "";
        string ans="";
        while(st.size()>0){
            ans+=st.top();
            st.pop();
        }
        reverse (ans.begin(),ans.end());
        return ans;
    }
};