#include "printlib.h"

int main()
{
    int i, j, result;
    result = 1;

    for (i = 2; i <= 5; i = i + 1)
    {
        j = i;
        while (j > 0)
        {
            result = result * (i - j + 1);
            j = j - 1;
        }
    }
    println_int(result);
    return 0;
}

// EXPECTED
// 34560
