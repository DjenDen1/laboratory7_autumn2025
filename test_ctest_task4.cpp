#include "functions4.h"
#include <vector>
#include <string>

int main() {
    std::vector<std::string> v4 = {"23:59", "00:00"};
    if (differentTIME_4(v4) != 1) 
    {
    
        std::cerr << "WRONG TEST" << std::endl;
        return 1;
    
    } 
    std::cout << "TEST APPLICATED" << std::endl;
    return 0; 
}