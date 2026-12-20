class Solution{
private:

    void addLeftBoundary(Node* root,vector<int>& res){
        Node* curr = root->left;
        while(curr != NULL){
            if(!isLeaf(curr))
                res.push_back(curr->value);
            if(curr->left)
                curr = curr->left;
            else 
                curr = curr->right;
        }
    }

    void addRightBoundary(Node* root,vector<int>& res){
        Node* curr = root->right;
        vector<int> temp;
        while(curr != NULL){
            if(!isLeaf(curr))
                temp.push_back(curr->value);
            if(curr->right)
                curr = curr->right;
            else
                curr = curr->left;
        }

        for(int i = temp.size() - 1;i >= 0;i--)
            res.push_back(temp[i]);
    }

    bool isLeaf(Node* root){
        return root != nullptr && root->left == nullptr && root->right == nullptr;
    }

    void addLeaves(Node* root,vector<int>& res){
        if(!root)
            return;
        if(isLeaf(root))
            res.push_back(root->value);
            return;
        addLeaves(root->left,res);
        addLeaves(root->right,res);
    }

public:
    vector<int> boundary(Node* root){
        vector<int> res;
        if(!root)
            return res;
        if(!isLeaf(root))
            res.push_back(root->value);
        addLeftBoundary(root,res);
        addLeaves(root,res);
        addRightBoundary(root,res);
        return res;
    }
};
