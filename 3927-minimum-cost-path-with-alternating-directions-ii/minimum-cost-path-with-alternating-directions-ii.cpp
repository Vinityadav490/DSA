class Solution {
public:
    long long minCost(int m, int n, vector<vector<int>>& w) {
        using State = pair<long long, pair<int, int>>;
        priority_queue<State, vector<State>, greater<State>> pq;
        vector<vector<long long>>dist(m,vector<long long>(n,LLONG_MAX));
        dist[0][0]=1;
        pq.push({1,{0,0}});
        int time=1;
        int dr[2]={1,0};
        int dc[2]={0,1};
        while(pq.size()>0){
            int r=pq.top().second.first;
            int c=pq.top().second.second;
            long long cost=pq.top().first;
            pq.pop();
            if(cost>dist[r][c]) continue;
            if(r==m-1&&c==n-1) return cost;
            for(int k=0; k<2; k++){
                int nr=r+dr[k];
                int nc=c+dc[k];
                if(nr>=m||nc>=n) continue;
                long long entry=1LL*(nr+1)*(nc+1);
                long long wait=0;
                if(nr==m-1&&nc==n-1) wait=0;
                else wait=w[nr][nc];
                long long nextcost=cost+entry+wait;
                if(nextcost<dist[nr][nc]){
                    dist[nr][nc]=nextcost;
                    pq.push({nextcost,{nr,nc}});
                }
            }
        }
        return -1;
    }
};