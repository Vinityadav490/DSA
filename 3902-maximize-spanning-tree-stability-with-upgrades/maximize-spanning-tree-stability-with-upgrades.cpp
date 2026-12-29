class Solution {
public:
    class DSU{
    public:
      vector<int>parent,sz;
      int comp;
      DSU(int n){
        parent.resize(n);
        sz.assign(n,1);
        comp=n;
        for(int i=0; i<n; i++) parent[i]=i;
      }
      int find(int x){
        if(parent[x]==x) return x;
        return parent[x]=find(parent[x]);
      }
      bool Union(int a,int b){
        a=find(a);
        b=find(b);
        if(a==b) return false;
        if(sz[a]<sz[b]) swap(a,b);
        parent[b]=a;
        sz[a]+=sz[b];
        comp--;
        return true;
      }
    };
    bool isPossible(int n,vector<vector<int>>&edges,int k,int mid){
        DSU dsu(n);
        vector<vector<int>>cand;
        for(auto &edge:edges){
            int u=edge[0];
            int v=edge[1];
            int s=edge[2];
            int m=edge[3];
            if(m==1){
                if(s<mid) return false;
                dsu.Union(u,v);
            }
            else{
                if(s>=mid){
                    dsu.Union(u,v);
                }
                else if(2*s>=mid){
                    cand.push_back({u,v});
                }
            }
        }
        for(auto &edge:cand){
            int u=edge[0];
            int v=edge[1];
            if(dsu.find(u)!=dsu.find(v)){
                if(k<=0) return false;
                dsu.Union(u,v);
                k--;
            }
        }
        int root=dsu.find(0);
        for(int node=0; node<=n-1; node++){
            if(dsu.find(node)!=root) return false;
        }
        return true;
    }
    int maxStability(int n, vector<vector<int>>& edges, int k) {
        DSU dsu(n);
        for(auto &edge:edges){
            int u=edge[0];
            int v=edge[1];
            int s=edge[2];
            int m=edge[3];
            if(m==1){
                if(dsu.find(u)==dsu.find(v)) return -1;
                dsu.Union(u,v);
            }
        }
        int l=1;
        int h=0;
        for(int i=0; i<edges.size(); i++){
            h=max(edges[i][2],h);
        }
        h=2*h;
        int ans=-1;
        while(l<=h){
            int mid=l+(h-l)/2;
            if(isPossible(n,edges,k,mid)){
                ans=mid;
                l=mid+1;
            }
            else h=mid-1;
        }
        return ans;
    }
};