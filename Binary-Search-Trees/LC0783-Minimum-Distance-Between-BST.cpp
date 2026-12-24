
class Solution {
public:
    int minDiffInBST(TreeNode* root) {
        int best = INT_MAX;
        long long prev = LLONG_MIN;

        stack<TreeNode*> st;
        TreeNode* cur = root;

        while(cur != nullptr || !st.empty()) {

            // Go to the leftmost node
            while(cur != nullptr) {
                st.push(cur);
                cur = cur->left;
            }

            // Process the top node
            cur = st.top();
            st.pop();

            // Calculate difference
            if(prev != LLONG_MIN) {
                best = min(best, (int)(cur->val - prev));
            }

            prev = cur->val;

            // Move to right subtree
            cur = cur->right;
        }

        return best;
    }
};
