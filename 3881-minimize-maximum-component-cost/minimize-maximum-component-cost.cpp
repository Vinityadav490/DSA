class Solution {
public:
    int isPossible(int currWt,vector<vector<pair<int,int>>>&adj,int k,int n){
        vector<int>vis(n,0);
        int count=0;
        for(int i=0; i<n; i++){
            if(vis[i]==1) continue;
            vis[i]=1;
            count++;
            queue<int>q;
            q.push(i);
            while(q.size()>0){
                int node=q.front();
                q.pop();
                for(auto &[neigh,wt]:adj[node]){
                    if(wt<=currWt&&vis[neigh]==0){
                        vis[neigh]=1;
                        q.push(neigh);
                    }
                }
            }
        }
        return count;
    }
    int minCost(int n, vector<vector<int>>& edges, int k) {
        vector<vector<pair<int,int>>>adj(n);
        int h=0;
        for(auto &edge:edges){
            int u=edge[0];
            int v=edge[1];
            int wt=edge[2];
            adj[u].push_back({v,wt});
            adj[v].push_back({u,wt});
            h=max(h,wt);
        }
        int ans=0;
        int l=0;
        while(l<=h){
            int mid=l+(h-l)/2;
            if(isPossible(mid,adj,k,n)<=k){
                ans=mid;
                h=mid-1;
            }
            else l=mid+1;
        }
        return ans;
    }
};