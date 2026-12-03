class Solution {
public:
    vector<vector<int>>grid;
    void fillgrid(int x,int y,int size,int offset){
        if(size==1){
            grid[x][y]=offset;
            return;
        }
        int half=size/2;
        int blocksize=half*half;
        fillgrid(x,y,half,offset+3*blocksize);
        fillgrid(x,y+half,half,offset);
        fillgrid(x+half,y+half,half,offset+blocksize);
        fillgrid(x+half,y,half,offset+2*blocksize);
    }
    vector<vector<int>> specialGrid(int n) {
        int size=1<<n;
        grid.assign(size,vector<int>(size));
        fillgrid(0,0,size,0);
        return grid;
    }
};