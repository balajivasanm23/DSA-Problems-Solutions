class Solution {
public:
    void leftRotateByOne(vector<int>& nums) {
        int n = nums.size();

        if (n <= 1) {
            return;
        }

        int first = nums[0];

        for (int index = 1; index < n; index++) {
            nums[index - 1] = nums[index];
        }

        nums[n - 1] = first;
    }
};

/*TC-O(N)
  SC_O(1)
*/
