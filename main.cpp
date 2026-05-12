#include "running_test.h"
#include <iostream>

// --- БЛОК 3: CTEST / ОБЩИЙ ВХОД ---
int main(int argc, char **argv) {
 
    run_assert_tests(); // assert тесты

    // 3. Запускаем GTest
    std::cout << "[GTEST] Running remaining tests..." << std::endl;
    ::testing::InitGoogleTest(&argc, argv); // Gtest тесты 
    
    
    
    return RUN_ALL_TESTS(); 
}