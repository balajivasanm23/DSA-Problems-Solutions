//RECURSION
class Solution {
public:
    TreeNode* insertIntoBST(TreeNode* root, int val) {
        if(root == nullptr)
            return new TreeNode(val);
        if(val < root->val)
            root->left =  insertIntoBST(root->left,val);
        else 
            root->right =  insertIntoBST(root->right,val);
        return root;
    }
};

//ITERATIVE
class Solution {
public:
    TreeNode* insertIntoBST(TreeNode* root, int val) {
        TreeNode* node = new TreeNode(val);
        if(root == nullptr)
            return node;
        TreeNode* cur = root;
        while(true){
            if(val < cur->val){
                if(cur->left == nullptr){
                    cur->left = node;
                    break;
                }
                cur = cur->left;
            }else{
                if(cur->right == nullptr){
                    cur->right = node;
                    break;
                }
                cur = cur->right;
            }
        }
        return root;
    }
};
