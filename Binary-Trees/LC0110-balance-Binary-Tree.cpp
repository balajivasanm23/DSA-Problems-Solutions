class Solution {
public:
    int checkHeight(TreeNode* root){
        if(!root)
            return 0;
        int LH = checkHeight(root->left);
        if(LH == -1)
            return -1;
        int RH = checkHeight(root->right);
        if(RH == -1)
            return -1;
        if(abs(LH - RH) > 1)
            return -1;
        return 1 + max(LH,RH);
    }
    bool isBalanced(TreeNode* root) {
        return checkHeight(root) != -1;
    }
};
