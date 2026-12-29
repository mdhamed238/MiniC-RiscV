#include "printlib.h"

int main()
{
    bool t, f;
    t = true;
    f = false;

    println_bool(t);
    println_bool(f);


    println_bool(!t);
    println_bool(!f);


    return 0;
}

// EXPECTED
// 1
// 0
// 0
// 1
