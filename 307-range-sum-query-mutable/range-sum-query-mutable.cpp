class NumArray {
public:
    vector<int>segTree;
    int n;
    void buildTree(int i,int l,int r,vector<int>&nums){
        if(l>=r){
            segTree[i]=nums[l];
            return;
        }
        int mid=l+(r-l)/2;
        buildTree(2*i+1,l,mid,nums);
        buildTree(2*i+2,mid+1,r,nums);
        segTree[i]=segTree[2*i+1]+segTree[2*i+2];
        return;
    }
    void queryUpdate(int idx,int val,int i,int l,int r){
        if(l==r){
            segTree[i]=val;
            return;
        }
        int mid=l+(r-l)/2;
        if(idx<=mid) queryUpdate(idx,val,2*i+1,l,mid);
        else queryUpdate(idx,val,2*i+2,mid+1,r);
        segTree[i]=segTree[2*i+1]+segTree[2*i+2];
    }
    int query(int start,int end,int i,int l,int r){
        if(l>end||r<start) return 0;
        if(l>=start&&r<=end) return segTree[i];
        int mid=l+(r-l)/2;
        return query(start,end,2*i+1,l,mid)+query(start,end,2*i+2,mid+1,r);
    }
    NumArray(vector<int>& nums) {
        n=nums.size();
        segTree.resize(4*n);
        buildTree(0,0,nums.size()-1,nums);
    }
    void update(int index, int val) {
        queryUpdate(index,val,0,0,n-1);
    }
    
    int sumRange(int left, int right) {
        return query(left,right,0,0,n-1);
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * obj->update(index,val);
 * int param_2 = obj->sumRange(left,right);
 */