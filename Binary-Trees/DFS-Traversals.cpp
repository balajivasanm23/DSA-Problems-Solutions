vector<int> preOrder(Node* root){
    vector<int> out; //output array
    stack<Node*> st; //stack 
    if(root)
        st.push(root);
    while(!st.empty()){
        Node* node = st.top();
        st.pop();
        out.push_back(node->val);
        if(node->right)
            st.push_back(node->right);
        if(node->left)
            st.push_back(node->left);
    }
    return out;
}

vector<int> postOrder(Node* root){
    vector<int> out;
    stack<Node*> st;
    if(root)
        st.push(root);
    while(!st.empty()){
        Node* node = st.top();
        st.pop();
        out.push_back(node->val);
        if(node->left)
            st.push_back(node->left);
        if(node->right)
            st.push_back(node->right);
    }
    reverse(out.begin(),out.end());
    return out;
}

vector<int> inOrder(Node* root){
    vector<int> out;
    stack<Node*> st;
    Node* curr = root;
    while(curr != nullptr || !st.empty(){
        while(curr != nullptr){
            st.push(curr);
            curr curr->left;
        }
        curr = st.top();
        st.pop();
        out.push_back(curr->val);
        curr = curr-right;
    }
    return out;
}
