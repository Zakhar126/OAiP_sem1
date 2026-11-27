#include <gtest/gtest.h>
#include "3_Lib.h"

TEST(Task3Test, BaseCaseRectangularMatrix) {
    int n = 3, k = 4;
    int** A = new int*[n];
    A[0] = new int[k]{2, 5, 7, 1};
    A[1] = new int[k]{9, 3, 4, 8};
    A[2] = new int[k]{6, 1, -4, 2}; 

    int count = 0;
    int* res = extractEvenMainDiag(A, n, k, count);

    ASSERT_EQ(count, 2);
    EXPECT_EQ(res[0], 2);
    EXPECT_EQ(res[1], -4);
    EXPECT_EQ(calculateProduct(res, count), -8);

    delete[] res;
    deleteMatrix(A, n);
}

TEST(Task3Test, EdgeCaseNoEvenElements) {
    int n = 2, k = 2;
    int** A = new int*[n];
    A[0] = new int[k]{1, 2};
    A[1] = new int[k]{4, 5};

    int count = 0;
    int* res = extractEvenMainDiag(A, n, k, count);

    EXPECT_EQ(count, 0);
    EXPECT_EQ(res, nullptr);
    EXPECT_EQ(calculateProduct(res, count), 0);

    deleteMatrix(A, n);
}

TEST(Task3Test, EdgeCaseSingleZeroElement) {
    int n = 1, k = 1;
    int** A = new int*[n];
    A[0] = new int[k]{0};

    int count = 0;
    int* res = extractEvenMainDiag(A, n, k, count);

    ASSERT_EQ(count, 1);
    EXPECT_EQ(res[0], 0);
    EXPECT_EQ(calculateProduct(res, count), 0);

    delete[] res;
    deleteMatrix(A, n);
}