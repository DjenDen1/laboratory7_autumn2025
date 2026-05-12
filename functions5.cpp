#include <algorithm>
#include <cstdlib>
#include <cstdint>
#include "functions5.h"
#include <stdexcept>

bool canReachExactly5(int sx, int sy, int fx, int fy, unsigned int t)
{

    unsigned long long dx = std::llabs( (long long)fx - (long long)sx );
    unsigned long long dy = std::llabs( (long long)fy - (long long)sy );


    unsigned long long need = std::max(dx, dy);

    if (need > t) return false;

    if (need == 0 && t == 1) return false;


    return true;
}
