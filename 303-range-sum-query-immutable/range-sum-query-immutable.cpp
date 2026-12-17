class NumArray {
public:
     void buildTree(int i,int l,int r,vector<long long>&segTree,vector<int>&arr){
          if(l==r){
              segTree[i]=arr[l];
              return;
          }
          int mid=l+(r-l)/2;
          buildTree(2*i+1,l,mid,segTree,arr);
          buildTree(2*i+2,mid+1,r,segTree,arr);
          segTree[i]=segTree[2*i+1]+segTree[2*i+2];
      }
      long long query(int start,int end,int i,int l,int r,vector<long long>&segTree){
          if(l>end||r<start) return 0;
          if(l>=start&&r<=end) return segTree[i];
          int mid=l+(r-l)/2;
          return (query(start,end,2*i+1,l,mid,segTree)+
                 query(start,end,2*i+2,mid+1,r,segTree));
      }
    
    vector<long long>segTree;
    int n;
    NumArray(vector<int>& nums) {
        n=nums.size();
        segTree.resize(4*n);
        buildTree(0,0,n-1,segTree,nums);
    }
    
    int sumRange(int left, int right) {
        return query(left,right,0,0,n-1,segTree);
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * int param_1 = obj->sumRange(left,right);
 */