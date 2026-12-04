using ll = long long;

class Solution {
public:
    int divide(int dividend, int divisor) {
        if (dividend == divisor) {
            return 1;
        }

        bool isPositive = ((dividend < 0) == (divisor < 0));

        ll a = abs((ll)dividend);
        ll b = abs((ll)divisor);
        unsigned int ans = 0;

        while (a >= b) {
            int q = 0;

            while (a > (b << (q + 1))) {
                q++;
            }

            ans += (1 << q);
            a = a - (b << q);
        }

        if (ans == (1 << 31) && isPositive) {
            return INT_MAX;
        }

        return isPositive ? ans : -ans;
    }
};