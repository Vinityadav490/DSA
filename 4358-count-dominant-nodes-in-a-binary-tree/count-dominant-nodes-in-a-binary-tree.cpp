class Solution {
public:
    int cnt=0;
    int dfs(TreeNode*root){
        if(root==NULL) return 0;
        int left=dfs(root->left);
        int right=dfs(root->right);
        if(root->val>=max(left,right)) cnt++;
        return max({root->val,left,right});
    }
    int countDominantNodes(TreeNode* root) {
        dfs(root);
        return cnt;
    }
};