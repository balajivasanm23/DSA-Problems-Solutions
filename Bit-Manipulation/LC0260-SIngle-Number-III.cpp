class Solution{
public:
    vector<int> single_number_III(vector<int> nums){
        int xorres = 0;
        for(int num : nums){
            xorres ^= num;
        }
        int mask = 1;
        while((mask & xorres) == 0){
            mask = mask << 1;
        }

        int a = 0, b = 0;
        for(int num:nums){
            if(num & mask)
                a ^= num;
            else
                b ^= num;
        }
        return {a,b};
    }
};
