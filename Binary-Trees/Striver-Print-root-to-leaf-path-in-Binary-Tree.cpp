bool getPath(Node* root,vector<int>& res,int x){
    if(!root)
        return false;
    res.push_back(root->val);
    if(root->val == x)
        return true;
    if(getPath(root->left,res,x) || getPath(root->right,res,x)_
        return true;
    res.pop_back();
    return false;
}

vector<int> solve(Node* root,int x){
    vector<int> res;
    getPath(root,res,x);
    return res;
}
