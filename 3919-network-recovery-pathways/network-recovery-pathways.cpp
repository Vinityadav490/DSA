class Solution {
public:
    bool isPossible(int mid,vector<vector<pair<int,int>>>&adj,vector<bool>&online,long long k){
        int n=online.size();
        priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<pair<long long, int>>> pq;
        pq.push({0,0});
        vector<long long>dist(n,LLONG_MAX);
        dist[0]=0;
        while(pq.size()>0){
            int node=pq.top().second;
            long long cost=pq.top().first;
            pq.pop();
            if(cost>dist[node]||cost>k) continue;
            if(node==n-1) return true;
            for(auto &[neigh,c]:adj[node]){
                if(online[neigh]!=false&&c>=mid){
                    if(cost+c<dist[neigh]&&cost+c<=k){
                        dist[neigh]=cost+c;
                        pq.push({dist[neigh],neigh});
                    }
                }
            }
        }
        return false;
    }
    int findMaxPathScore(vector<vector<int>>& edges, vector<bool>& online, long long k) {
        int n=online.size();
        int h=0;
        vector<vector<pair<int,int>>>adj(n);
        for(auto &edge:edges){
            int u=edge[0];
            int v=edge[1];
            int cost=edge[2];
            adj[u].push_back({v,cost});
            h=max(h,cost);
        }
        int l=0;
        int ans=-1;
        while(l<=h){
            int mid=l+(h-l)/2;
            if(isPossible(mid,adj,online,k)){
                ans=mid;
                l=mid+1;
            }
            else h=mid-1;
        }
        return ans;
    }
};