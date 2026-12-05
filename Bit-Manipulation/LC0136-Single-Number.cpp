class Solution{
    public:
    void single_number(vector<int> &nums){
        int result = 0;
        for(int num : nums){
            result ^= nums;
        }
        return result;
    }
};
