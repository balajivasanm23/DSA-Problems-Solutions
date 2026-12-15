class Solution {
public:
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>> out;
        queue<TreeNode*> q;
        if(root)
            q.push(root);
        while(!q.empty()){
            int levelsize = q.size();
            vector<int> level;
            for(int i=0;i<levelsize;i++){
                TreeNode* node = q.front();q.pop();
                level.push_back(node->val);
                if(node->left)
                    q.push(node->left);
                if(node->right)
                    q.push(node->right);
            }
            out.push_back(level);
        }

        for(int i = 1;i < out.size();i += 2)
            reverse(out[i].begin(),out[i].end());

        return out;
    }
};
