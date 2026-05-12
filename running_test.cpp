#include "running_test.h"

// --- БЛОК 1: ASSERT (Задания 1-2) ---
void run_assert_tests() {
    assert(room_clining_1(5, 4) == 5);
    assert(room_clining_1(5, 5) == 4);
    assert(canReachExactly_2(0, 0, 0, 0, 0) == true);
    std::cout << "[ASSERT] Tasks 1-2: Passed!" << std::endl;
}

// --- БЛОК 2: GTEST (Задания 3, 6, 7, 8) ---
TEST(EquationTest, Task3) {
    EXPECT_EQ(solveEquation_3("2x=10"), 5);
    EXPECT_EQ(solveEquation_3("x+1=x"), INT_MAX);
}

TEST(CalcTest, Task6) {
    EXPECT_EQ(solve6("1+2"), 3);
}

TEST(BitTest, Task7) {
    EXPECT_EQ(findIntegers_7(10), 8);
}

TEST(FenceTest, Task8) {
    std::vector<Point> p = {{0,0}, {2,2}, {0,2}, {2,0}};
    EXPECT_EQ(getFenceCoordinates(p).size(), 4);
}
