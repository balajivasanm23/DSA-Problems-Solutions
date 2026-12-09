//Approach 1
class Solution {
public:
    void sortColors(vector<int>& nums) {
        int cnt[3] = {0,0,0};
        for(int x : nums) ++cnt[x];
        int i = 0;
        for(int c = 0;c < 3;c++)
            while(cnt[c]--)
                nums[i++] = c;
    }
};
