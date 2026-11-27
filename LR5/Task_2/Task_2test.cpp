#include <gtest/gtest.h>
#include "2_Lib.h"

TEST(Task2Test, BaseCaseSixElements) {
    int n = 6;
    double* A = new double[n]{3.5, 12.0, -4.2, 8.1, 19.7, 5.0};

    EXPECT_DOUBLE_EQ(findMaxRecursive(A, 0, n - 1), 19.7);

    delete[] A;
}

TEST(Task2Test, EdgeCaseSingleElement) {
    int n = 1;
    double* A = new double[n]{42.5};

    EXPECT_DOUBLE_EQ(findMaxRecursive(A, 0, n - 1), 42.5);

    delete[] A;
}

TEST(Task2Test, EdgeCaseAllNegative) {
    int n = 5;
    double* A = new double[n]{-1.5, -10.0, -3.4, -25.1, -2.0};

    EXPECT_DOUBLE_EQ(findMaxRecursive(A, 0, n - 1), -1.5);

    delete[] A;
}