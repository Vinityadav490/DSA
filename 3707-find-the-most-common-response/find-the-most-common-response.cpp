class Solution {
public:
    string findCommonResponse(vector<vector<string>>& r) {
        unordered_map<string,int>mp;
        for(int i=0; i<r.size(); i++){
            set<string>st;
            for(int j=0; j<r[i].size(); j++){
                st.insert(r[i][j]);
            }
            for(auto &it:st) mp[it]++;
        }
        int mx=0;
        for(auto it:mp) {
            if(it.second>mx){
                mx=it.second;
            }
        }
        vector<string>ans;
        for(auto it:mp){
            if(it.second==mx){
               ans.push_back(it.first);
            }
        }
        sort(ans.begin(),ans.end());
        return ans[0];
    }
};