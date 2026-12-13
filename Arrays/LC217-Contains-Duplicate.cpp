class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> seen;
        seen.reserve(nums.size() * 2); // fewer rehashes
        for (int x : nums)
            if (!seen.insert(x).second) return true; // .second == false: already present
        return false;
    }
};
