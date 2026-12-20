class Solution {
public:
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        map<int,map<int,multiset<int>>> nodes;
        queue<pair<TreeNode* ,pair<int,int>>> q;
        vector<vector<int>>  res;
        if(!root)
            return res;
        q.push({root,{0,0}});
        while(!q.empty()){
            auto current = q.front();
            q.pop();
            TreeNode* node = current.first;
            int col = current.second.first;
            int row = current.second.second;

            nodes[col][row].insert(node->val);

            if(node->left)
                q.push({node->left,{col - 1,row + 1}});
            if(node->right)
                q.push({node->right,{col + 1,row + 1}});
        }

        for(auto columnentry : nodes){
            vector<int> columnvalues;
            for(auto rowentry : columnentry.second){
                for(auto value : rowentry.second){
                    columnvalues.push_back(value);
                }
            }
            res.push_back(columnvalues);
        }
        return res;
    }
};
