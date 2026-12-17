bool isSame(Node* a,Node* b){
    if(!a && !b)
        return true;
    if(!a || !b)
        return false;
    return a->val == b->val && isSame(a->left,b->left) && isSame(a->right,b->right);
}

bool isSubtree(Node* root,Node*subRoot){
    if(!root)
        return false;
    if(!subRoot)
        return false;
    if(isSame(root,subRoot))
        return true;
    return isSame(root->left,subRoot) || isSame(root->right,subtree);
}
