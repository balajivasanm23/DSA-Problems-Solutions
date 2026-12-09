class Solution {
public:
    int maximum(vector<int>& nums) {
        int ans = INT_MIN;
        for (int x : nums)
            ans = max(ans, x);
        return ans;
    }

    long long calc(vector<int>& arr, int speed) {
        long long totalH = 0;
        for (int pile : arr) {
            totalH += (pile + speed - 1LL) / speed;
        }
        return totalH;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1, high = maximum(piles);

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (calc(piles, mid) <= h)
                high = mid - 1;
            else
                low = mid + 1;
        }

        return low;
    }
};
