bool hasPathSum(TreeNode* root,int target){
  if(!root)
    return false;
  if(!root->left && !root->right)
    return root->val == target;
  target -= root->val;
  return hasPathSum(root->left,target) || hasPathSum(root->right,target);
}
