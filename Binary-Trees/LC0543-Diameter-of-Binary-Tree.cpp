int helper(Node* root,int &best){
    if(!root)
        return 0;
    int L = helper(root->left,best);
    int R = helper(root->right,best);
    best = max(best,L+R);
    return 1 + max(L,R);
}

int diameter(Node* root){
    int best = 0;
    helper(root,best);
    return best;
}
