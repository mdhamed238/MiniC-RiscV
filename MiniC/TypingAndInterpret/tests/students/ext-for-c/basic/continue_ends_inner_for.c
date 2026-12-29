#include "printlib.h"

int main()
{
    int i, j;

    for (i = 0; i < 2; i = i + 1)
    {
        for (j = 0; j < 2; j = j + 1)
        {
            if (j == 1)
            {
                continue;
            }
            println_int(j);
        }
        println_int(10 + i);
    }

    return 0;
}

// EXPECTED
// 0
// 10
// 0
// 11
