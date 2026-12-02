class Solution {
public:
    vector<int> baseUnitConversions(vector<vector<int>>& c) {
        int n=c.size();
        vector<vector<pair<int,int>>>adj(n+1);
        for(auto &edge:c){
            adj[edge[0]].push_back({edge[1],edge[2]});
        }
        queue<int>q;
        q.push(0);
        vector<int>ans(n+1,0);
        ans[0]=1;
        long long mod=1000000000+7;
        while(q.size()>0){
            int node=q.front();
            q.pop();
            for(auto &[target,cost]:adj[node]){
                ans[target]=(1LL*ans[node]*cost)%mod;
                q.push(target);
            }
        }
        return ans;
    }
};