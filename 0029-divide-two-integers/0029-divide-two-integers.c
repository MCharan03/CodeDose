#include <limits.h>

int divide(int dividend, int divisor) {

    // Handle the special overflow case
    if (dividend == INT_MIN && divisor == -1)
        return INT_MAX;

    long long a = dividend;
    long long b = divisor;
    long long answer = 0;
    int sign = 1;
    if (a < 0) {
        a = -a;
        sign = -sign;
    }
    if (b < 0) {
        b = -b;
        sign = -sign;
    }
    while (a >= b) {
        long long chunk = b;
        long long count = 1;
        while (chunk + chunk <= a) {
            chunk = chunk + chunk;
            count = count + count;
        }
        a = a - chunk;
        answer = answer + count;
    }
    if (sign < 0)
        answer = -answer;
    return (int)answer;
}