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
    int best = INT_MAX;
    TreeNode* prev = nullptr;
    void inorder(TreeNode* root){
        if(root == nullptr)
            return;
        inorder(root->left);
        if(prev != nullptr)
            best = min(best,root->val - prev->val);

        prev = root;
        inorder(root->right);
    }
    int getMinimumDifference(TreeNode* root) {
        best = INT_MAX;
        prev = nullptr;
        inorder(root);
        return best;
    }
};
