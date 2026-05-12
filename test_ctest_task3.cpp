#include <iostream>
#include <string>
#include <climits>
#include "functions3.h"

int main() {
    
    if (solveEquation_3("2x=10") != 5) {
        std::cerr << "Test 1 Failed: 2x=10 should be 5" << std::endl;
        return 1;
    }

    if (solveEquation_3("x+5=10") != 5) {
        std::cerr << "Test 2 Failed: x+5=10 should be 5" << std::endl;
        return 1;
    }

    if (solveEquation_3("x=x+1") != INT_MAX) {
        std::cerr << "Test 3 Failed: x=x+1 should be INT_MAX" << std::endl;
        return 1;
    }

    if (solveEquation_3("x=x") != INT_MIN) {
        std::cerr << "Test 4 Failed: x=x should be INT_MIN" << std::endl;
        return 1;
    }

    if (solveEquation_3("x+10=0") != -10) {
        std::cerr << "Test 5 Failed: x+10=0 should be -10" << std::endl;
        return 1;
    }

    std::cout << "TEST TASK 3: ALL CASES APPLICATED" << std::endl;
    return 0;
}