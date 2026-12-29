class Solution {
public:
    int divide(int dividend, int divisor) {

        // Overflow case
        if(dividend == INT_MIN && divisor == -1)
            return INT_MAX;

        // Determine sign
        bool negative = (dividend < 0) ^ (divisor < 0);

        long long a = llabs((long long)dividend);
        long long b = llabs((long long)divisor);

        long long ans = 0;

        while(a >= b) {

            long long temp = b;
            long long count = 1;

            // Find the largest doubled divisor that fits
            while(a >= (temp << 1)) {
                temp <<= 1;
                count <<= 1;
            }

            // Subtract it and add its quotient contribution
            a -= temp;
            ans += count;
        }

        if(negative)
            ans = -ans;

        return (int)ans;
    }
};