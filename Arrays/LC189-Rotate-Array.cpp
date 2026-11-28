class Solution {
private:
    void reverseRange(vector<int>& nums, int left, int right) {
        while (left < right) {
            swap(nums[left], nums[right]);
            left++;
            right--;
        }
    }

public:
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();

        if (n <= 1) return;

        k %= n;

        // Reverse entire array
        reverseRange(nums, 0, n - 1);

        // Reverse first k elements
        reverseRange(nums, 0, k - 1);

        // Reverse remaining elements
        reverseRange(nums, k, n - 1);
    }
};
