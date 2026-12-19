class Solution {
public:
    int helper(TreeNode* root,int& best){
        if(!root)
            return 0;
        int SL = max(0,helper(root->left,best));
        int SR = max(0,helper(root->right,best));
        best = max(best,SL + SR + root->val);
        return root->val + max(SL,SR);
    }
    int maxPathSum(TreeNode* root) {
        int best = INT_MIN;
        helper(root,best);
        return best;
    }
};
