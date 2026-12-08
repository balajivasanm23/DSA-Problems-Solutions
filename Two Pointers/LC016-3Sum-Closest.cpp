class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        int best = nums[0] + nums[1] + nums[2];;
        sort(nums.begin(),nums.end());
        int n = nums.size();
        for(int i = 0;i < n - 2;i++){
            if(i > 0 && nums[i] == nums[i-1])
                continue;
            int l = i + 1;
            int r = n - 1;
            while(l < r){
                int s = nums[i] + nums[l] + nums[r];
                if(abs(s - target) < abs(best - target)) 
                    best = s;
                if(s == target) return s;
                if(s < target) l++;
                else r--;
            }
        }
        return best;
    }
};
