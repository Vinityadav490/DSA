class Solution {
public:
    vector<int> processQueries(int c, vector<vector<int>>& connections, vector<vector<int>>& queries) {
        vector<vector<int>>adj(c+1);
        for(auto &connection:connections){
            int u=connection[0];
            int v=connection[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        unordered_map<int,set<int>>mp;
        unordered_map<int,int>on;
        for(int i=1; i<=c; i++) on[i]=1;
        vector<int>vis1(c+1,0);
        vector<int>comp(c+1,0);
        for(int i=1; i<=c; i++){
            if(vis1[i]!=0) continue;
            priority_queue<int, vector<int>, greater<int>> pq;
            pq.push(i);
            vis1[i]=1;
            while(pq.size()>0){
                int node=pq.top();
                pq.pop();
                mp[i].insert(node);
                for(auto &neigh:adj[node]){
                    if(vis1[neigh]==0){
                        vis1[neigh]=1;
                        pq.push(neigh);
                    }
                }
            }
        }
        vector<int>id(c+1,0);
        for(int i=1; i<=c; i++){
            if(mp.count(i)){
                for(auto &it:mp[i]){
                    id[it]=i;
                }
            }
        }
        vector<int>ans;
        for(auto &query:queries){
            int code=query[0];
            int station=query[1];
            int ids=id[station];
            if (code == 2) {
                on[station] = 0;
                mp[ids].erase(station);
            } 
            else {
                if (on[station] == 1) {
                    ans.push_back(station);
                } else if (mp[ids].empty()) {
                    ans.push_back(-1);
                } else {
                    ans.push_back(*mp[ids].begin());
                }
            }
        }
        return ans;
    }
};