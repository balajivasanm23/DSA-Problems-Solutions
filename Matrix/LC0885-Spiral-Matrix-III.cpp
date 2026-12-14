class Solution {
public:
    vector<vector<int>> spiralMatrixIII(int rows, int cols, int rStart, int cStart) {
        vector<vector<int>> res;
        vector<pair<int, int>> dirs = {{0, 1}, {1, 0}, {0, -1}, {-1, 0}}; // East, South, West, North
        
        int r = rStart, c = cStart;
        int steps = 1;
        int dirIdx = 0;
        
        res.push_back({r, c});
        
        while (res.size() < rows * cols) {
            // Every two turns share the same step length
            for (int i = 0; i < 2; i++) {
                int dr = dirs[dirIdx].first;
                int dc = dirs[dirIdx].second;
                
                for (int s = 0; s < steps; s++) {
                    r += dr;
                    c += dc;
                    if (r >= 0 && r < rows && c >= 0 && c < cols) {
                        res.push_back({r, c});
                    }
                }
                dirIdx = (dirIdx + 1) % 4;
            }
            steps++;
        }
        
        return res;
    }
};
