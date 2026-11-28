class Solution {
public:
    int guessNumber(int n) {
        int low = 1;
        int high = n;
        while(low <= high){
            long long mid = low + (high - low)/2;
            int res = guess(mid);

            if(res == 0){
                return mid;
            }else if(res == 1){
                low = mid + 1;
            }else{
                high = mid - 1;
            }
        }
        return -1;
    }
};

//TC - O(log n)
//SC - O(1)
