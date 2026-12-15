vector<int> FlatlevelOrder(Node* root){
    vector<int> out;
    queue<Node*> q;
    if(root)
        q.push(root);
    while(!q.empty()){
        Node* node = q.front();
        q.pop();
        out.push_back(node->val);
        if(node->left)
            q.push(node->left);
        if(node->right)
            q.push(node->right);
    }
    return out;
}

vector<vector<int>> levelOrder(Node* root){
    vector<vector<int>> out;
    queue<Node*> q;
    if(root)
        q.push(root);
    while(!q.empty()){
        int levelsize = q.size();
        vector<int> level;
        for(int i = 0; i < levelsize;i++){
            Node* node = q.front(); q.pop();
            level.push_back(node->val);
            if(node->left)
                q.push(node->left);
            if(node->right)
                q.push(node->right);
        }
        res.push_back(level);
    }
    return out;
}
