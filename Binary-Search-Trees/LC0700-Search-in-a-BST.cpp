//RECURSIVE

class Solution {
public:
    TreeNode* searchBST(TreeNode* root, int val) {
        if(root == nullptr || root->val == val)
            return root;
        if(val < root->val)
            return searchBST(root->left,val);
        return searchBST(root->right,val);
    }
};

//ITERATIVE

class Solution {
public:
    TreeNode* searchBST(TreeNode* root, int val) {
        while(root != nullptr && root->val != val)
            root = (val < root->val)?root->left:root->right;
        return root;
    }
};
