class Solution {
public:
    int divide(int dividend, int divisor) {
        if(dividend == divisor) return 1;

        bool sign = true;

        if(dividend < 0 && divisor > 0) sign = false;
        if(dividend > 0 && divisor < 0) sign = false;

        long n = abs((long)dividend);
        long d = abs((long)divisor);

        long ans = 0;

        while(n >= d) {
            int cnt = 0;

            while(n >= d << (cnt + 1)) {
                cnt++;
            }

            ans += (1LL << cnt);
            n -= (d << cnt);
        }

        long result = sign ? ans : -ans;

        if(result > INT_MAX) return INT_MAX;
        if(result < INT_MIN) return INT_MIN;

        return (int)result;
    }
};