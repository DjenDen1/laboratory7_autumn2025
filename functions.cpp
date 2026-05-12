#include "functions.h"
#include <stdexcept>

unsigned int room_clining_1(unsigned int cleaner , unsigned int time)
{
    if (cleaner == 0) throw std::invalid_argument("Cleaner cannot be zero");
    
    if (cleaner == 1 || time == 0) 
    {
        return 1;
    }

    long int members[cleaner];
    unsigned int size = sizeof(members)/sizeof(members[0]);

    for (unsigned int t = 0; t < size; t++)
    {
        members[t] = t + 1;
    }

    unsigned int pos = 0; // индекс в массиве
    int dir = 1;          // направление движения

    while (time > 0)
    {
        pos += dir;

        if (pos == cleaner - 1) dir = -1;  // дошли до конца
        else if (pos == 0) dir = 1;        // дошли до начала

        time--;
    }

    return members[pos];
}
