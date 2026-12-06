class Solution {
public:
    int divide(int dividend, int divisor) {
        bool neg = (dividend < 0) ^ (divisor < 0);
        long long n = llabs((long long)dividend);
        long long d = llabs((long long)divisor);
        long long q = 0;
        for(int i = 31;i >= 0;i--){
            long long chunk = d << i;
            if(chunk <= n){
                n -= chunk;
                q += (1LL << i);
            }
        }

        long long res = neg? -q : q;
        if(res >  INT_MAX) return INT_MAX;
        if(res <  INT_MIN) return INT_MIN;

        return (int)res;

    }
};
