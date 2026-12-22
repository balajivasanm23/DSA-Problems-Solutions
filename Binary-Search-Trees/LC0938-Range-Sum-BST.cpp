class Solution {
public:
    int rangeSumBST(TreeNode* root, int low, int high) {
        if(root == nullptr)
            return 0;
        if(root->val < low)
            return rangeSumBST(root->right,low,high);
        if(root->val > high)
            return rangeSumBST(root->left,low,high);
        return root->val + rangeSumBST(root->left,low,high) + rangeSumBST(root->right,low,high);
    }
};


class Solution {
public:
    int rangeSumBST(TreeNode* root, int low, int high) {
        stack<TreeNode*> st;
        st.push(root);
        int sum = 0;

        while(!st.empty()){
            TreeNode* cur = st.top();
            st.pop();
            if(cur == nullptr)
                continue;
            if(cur->val >= low && cur->val <= high)
                sum += cur->val;
            if(cur->val > low)
                st.push(cur->left);
            if(cur->val < high)
                st.push(cur->right);
        }   

        return sum;
    }
};
