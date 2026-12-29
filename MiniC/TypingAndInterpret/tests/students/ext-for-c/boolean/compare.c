#include "printlib.h"

int main()
{
    int m, n;
    m = 42;
    n = 666;

    println_bool(m < n);
    println_bool(m <= n);
    println_bool(m > n);
    println_bool(m >= n);

    m = n % m;

    println_bool(m == n);
    println_bool(m != n);

    return 0;
}

// EXPECTED
// 1
// 1
// 0
// 0
// 0
// 1
