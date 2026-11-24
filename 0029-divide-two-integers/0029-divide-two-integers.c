
int divide(int dividend, int divisor) {
    if (dividend == INT_MIN && divisor == -1)
        return INT_MAX;

    long long a = dividend;
    long long b = divisor;
    int sign = 1;

    if (a < 0) {
        a = -a;
        sign = -sign;
    }

    if (b < 0) {
        b = -b;
        sign = -sign;
    }

    long long quotient = 0;

    for (int i = 31; i >= 0; i--) {
        if ((a >> i) >= b) {
            a -= (b << i);
            quotient += (1LL << i);
        }
    }

    if (sign < 0)
        return -quotient;

    return quotient;
}