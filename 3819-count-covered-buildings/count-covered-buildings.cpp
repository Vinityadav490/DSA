class Solution {
public:
    int countCoveredBuildings(int n, vector<vector<int>>& b) {
        map<int,pair<int,int>>mpx;
        map<int,pair<int,int>>mpy;
        for(int i=0; i<b.size(); i++){
            int x=b[i][0];
            int y=b[i][1];
            if(!mpx.count(x)) mpx[x]={INT_MAX,INT_MIN};
            if(!mpy.count(y)) mpy[y]={INT_MAX,INT_MIN};
            mpx[x].first=min(mpx[x].first,y);
            mpx[x].second=max(mpx[x].second,y);
            mpy[y].first=min(mpy[y].first,x);
            mpy[y].second=max(mpy[y].second,x);
        }
        int count=0;
        for(auto &it:b){
            int x=it[0];
            int y=it[1];
            auto &xr=mpy[y];
            auto &yr=mpx[x];
            if(xr.first<x&&x<xr.second&&yr.first<y&&y<yr.second) count++;
        }
        return count;
    }
};