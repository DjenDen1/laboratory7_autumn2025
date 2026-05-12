#include "functions5.h"
#include <iostream>
int main() {
    // Проверка граничного случая
    if (canReachExactly5(1, 1, 1, 1, 1) != false)
    {
     std::cerr<<"WRONG TEST";   
     return 1;
    }
    // Проверка обычного пути
    if (canReachExactly5(0, 0, 3, 3, 5) != true)
    {
        std::cerr << "WRONG TEST";
        return 1;
    } 

    std::cout << "TEST APPLICATED" << std::endl;
    
    return 0;
}