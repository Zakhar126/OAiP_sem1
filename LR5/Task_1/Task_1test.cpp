#include <gtest/gtest.h>
#include <cmath>
#include "1_Lib.h"

TEST(Task1Test, CalcMTest) {
    EXPECT_DOUBLE_EQ(calcM(0), 0.0);

    EXPECT_DOUBLE_EQ(calcM(1), 1.0);

    EXPECT_NEAR(calcM(2), cbrt(2.0), 1e-6);
}

TEST(Task1Test, CalculateZTest) {
    int n = 3;
    double* X = new double[n]{1.0, 2.0, 3.0};
    double* Y = new double[n]{10.0, 10.0, 10.0};
    double* Z = new double[n];

    calculateZ(X, Y, Z, n);

    EXPECT_DOUBLE_EQ(Z[0], 1.0);
    EXPECT_DOUBLE_EQ(Z[1], 12.0);
    EXPECT_NEAR(Z[2], 3.0 + cbrt(2.0) * 10.0, 1e-6);

    delete[] X;
    delete[] Y;
    delete[] Z;
}

int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}