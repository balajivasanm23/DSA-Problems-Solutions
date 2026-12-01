
class Solution {
public:
    vector<int> intersection(vector<int>& a, vector<int>& b) {

        unordered_set<int> st;
        vector<int> result;

        for (int x : a) {
            st.insert(x);
        }

        for (int x : b) {
            if (st.find(x) != st.end()) {
                result.push_back(x);
                st.erase(x);
            }
        }

        return result;
    }
};
