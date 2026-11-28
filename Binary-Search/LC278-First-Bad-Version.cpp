/* The API isBadVersion(int version) is defined.
   bool isBadVersion(int version);
   TC - O(log n)
   SC - O(1)
*/
class Solution {
public:
    int firstBadVersion(int n) {
        long long low = 1, high = n;

        while (low < high) {
            long long mid = low + (high - low) / 2;

            if (isBadVersion(mid))
                high = mid;
            else
                low = mid + 1;
        }

        return low;
    }
};
