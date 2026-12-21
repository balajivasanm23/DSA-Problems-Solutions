/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    TreeNode* deleteNode(TreeNode* root, int key) {
        if(root == nullptr)
            return nullptr;
        if(key < root->val)
            root->left = deleteNode(root->left,key);
        else if(key > root->val)
            root->right = deleteNode(root->right,key);
        else{
            if(root->left == nullptr){
                TreeNode* r = root->right;
                delete root;
                return r;
            }
            if(root->right == nullptr){
                TreeNode* l = root->left;
                delete root;
                return l;
            }
            TreeNode* pre = root->left;
            while(pre->right != nullptr)
                pre = pre->right;
            root->val = pre->val;
            root->left = deleteNode(root->left,pre->val);
        }
        return root;
    }
};
