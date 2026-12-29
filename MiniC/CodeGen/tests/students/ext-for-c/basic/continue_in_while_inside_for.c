#include "printlib.h"

// Unlike in C, "continue" restarts the most nested for loop and ignores
// while loops (lab 5 specification), hence the output differs from GCC's.

int main()
{
    int i, j;

    for (i = 0; i < 2; i = i + 1)
    {
        j = 0;
        while (j < 3)
        {
            j = j + 1;
            if (j == 2)
            {
                continue;
            }
            println_int(j);
        }
        println_int(10 + i);
    }

    return 0;
}

// SKIP TEST EXPECTED
// EXPECTED
// 1
// 1
