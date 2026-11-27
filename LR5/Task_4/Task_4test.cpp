#include <gtest/gtest.h>
#include "4_Lib.h"

// Базовый тест: матрица 2x3 с двумя нулями и перестановкой элементов
TEST(Task4Test, BaseCaseZerosAndReverse) {
    int n = 2, k = 3;
    double** A = new double*[n];
    A[0] = new double[k]{1.5, 0.0, 3.2};
    A[1] = new double[k]{4.0, 5.5, 0.0};

    EXPECT_EQ(findZeros(A, n, k, false), 2);

    revMat(A, n, k);
    EXPECT_DOUBLE_EQ(A[0][0], 0.0);
    EXPECT_DOUBLE_EQ(A[0][1], 5.5);
    EXPECT_DOUBLE_EQ(A[0][2], 4.0);
    EXPECT_DOUBLE_EQ(A[1][0], 3.2);
    EXPECT_DOUBLE_EQ(A[1][1], 0.0);
    EXPECT_DOUBLE_EQ(A[1][2], 1.5);

    delMat(A, n);
}

// Краевой тест 1: в матрице нет нулевых элементов
TEST(Task4Test, EdgeCaseNoZeros) {
    int n = 2, k = 2;
    double** A = new double*[n];
    A[0] = new double[k]{-1.1, 2.2};
    A[1] = new double[k]{3.3, -4.4};

    EXPECT_EQ(findZeros(A, n, k, false), 0);

    revMat(A, n, k);
    EXPECT_DOUBLE_EQ(A[0][0], -4.4);
    EXPECT_DOUBLE_EQ(A[0][1], 3.3);
    EXPECT_DOUBLE_EQ(A[1][0], 2.2);
    EXPECT_DOUBLE_EQ(A[1][1], -1.1);

    delMat(A, n);
}

// Краевой тест 2: матрица 1x1 с нулём
TEST(Task4Test, EdgeCaseSingleElement) {
    int n = 1, k = 1;
    double** A = new double*[n];
    A[0] = new double[k]{0.0};

    EXPECT_EQ(findZeros(A, n, k, false), 1);

    revMat(A, n, k);
    EXPECT_DOUBLE_EQ(A[0][0], 0.0);

    delMat(A, n);
}