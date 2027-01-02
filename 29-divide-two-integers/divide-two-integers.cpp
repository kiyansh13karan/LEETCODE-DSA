class Solution {
public:
    int divide(int dividend, int divisor) {
        if (dividend == INT_MIN && divisor == -1) {
            return INT_MAX;
        }

        bool negative = (dividend < 0) ^ (divisor < 0);
        unsigned int a = dividend < 0 ? -(unsigned int)dividend : (unsigned int)dividend;
        unsigned int b = divisor < 0 ? -(unsigned int)divisor : (unsigned int)divisor;

        unsigned int q = 0;
        for (int i = 31; i >= 0; --i) {
            if ((a >> i) >= b) {
                a -= (b << i);
                q |= (1u << i);
            }
        }

        if (negative) {
            return q == 2147483648u ? INT_MIN : -(int)q;
        }
        return (int)q;
    }
};