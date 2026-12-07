class Solution{
public:
    vector<int> two_sum_II(vector<int> &nums,int target){
        int l = 0;
        int r = nums.size() - 1;
        int sum = 0;
        while(l < r){
            sum = nums[l] + nums[r];
            if(sum == target) 
                return {l+1,r+1};
            if(sum < target)
                l++;
            else
                r--;
        }
        return {};
    }
};
