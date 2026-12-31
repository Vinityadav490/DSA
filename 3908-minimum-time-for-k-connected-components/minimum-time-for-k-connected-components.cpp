class Solution {
public:
    
    int isPossible(int mid,vector<set<pair<int,int>>>&adj,int k,int n){
        vector<int>vis(n,0);
        priority_queue<int>pq;
        int count=0;
        for(int i=0; i<n; i++){
            if(vis[i]==1) continue;
            count++;
            priority_queue<int>pq;
            pq.push(i);
            while(pq.size()>0){
                int node=pq.top();
                pq.pop();
                for(auto &neigh:adj[node]){
                    int nd=neigh.first;
                    int t=neigh.second;
                    if(t>mid&&vis[nd]==0){
                        vis[nd]=1;
                        pq.push(nd);
                    }
                }
            }
        }
        return count;
    }
    int minTime(int n, vector<vector<int>>& edges, int k) {
        vector<set<pair<int,int>>>adj(n);
        int mx=0;
        int mn=INT_MAX;
        for(auto &edge:edges){
            int u=edge[0];
            int v=edge[1];
            int time=edge[2];
            adj[u].insert({v,time});
            adj[v].insert({u,time});
            mx=max(mx,time);
            mn=min(mn,time);
        }
        int l=0;
        int h=mx;
        int ans=0;
        while(l<=h){
            int mid=l+(h-l)/2;
            if(isPossible(mid,adj,k,n)>=k){
                ans=mid;
                h=mid-1;
            }
            else l=mid+1;
        }
        return ans;
    }
};