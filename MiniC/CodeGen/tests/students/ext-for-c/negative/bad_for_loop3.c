#include "printlib.h"

int main()
{
    int i;

    while (i < 5)
    {
        continue;
    }

    return 0;
}

// SKIP TEST EXPECTED
// EXPECTED
// EXITCODE 2
// 'continue' statement not in for loop statement
