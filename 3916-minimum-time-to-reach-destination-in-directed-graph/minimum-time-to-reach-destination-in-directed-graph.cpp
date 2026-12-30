class Solution {
public:
    int minTime(int n, vector<vector<int>>& edges) {
        vector<vector<array<int,3>>>adj(n);
        map<pair<int,int>,vector<pair<int,int>>>mp;
        for(auto &edge:edges){
            int u=edge[0];
            int v=edge[1];
            int st=edge[2];
            int end=edge[3];
            adj[u].push_back({v,st,end});
        }
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        pq.push({0,0});
        vector<int>vis(n,0);
        while(pq.size()>0){
            int node=pq.top().second;
            int time=pq.top().first;
            pq.pop();
            if(node==n-1) return time;
            if(vis[node]==1) continue;
            vis[node]=1;
            for(auto &[neigh,st,e]:adj[node]){
                if(vis[neigh]==1) continue;
                if(time>=st&&time<=e) pq.push({time+1,neigh});
                else if(time<st){
                    pq.push({st+1,neigh});
                }
            }
        }
        return -1;
    }
};