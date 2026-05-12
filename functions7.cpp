#include "functions7.h"

int findIntegers_7(int n)
{
    std::vector<int> f(32);
    f[0] = 1;
    f[1] = 2;
    
    for(int index = 2; index < 32; index++)
    {
        f[index] = f[index -1] + f[index - 2];

    }
    int index = 30, sum = 0, prev_bit = 0;

    while(index >= 0)
    {
        if((n& (1 << index)) != 0)
        {
            sum += f[index];
            if(prev_bit ==1) return sum;

            prev_bit = 1;
        }
        else
        {
            prev_bit = 0;
        }
        index--;
    }

    return sum + 1;
} 