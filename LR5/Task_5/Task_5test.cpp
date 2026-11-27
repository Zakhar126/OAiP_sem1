#include <gtest/gtest.h>
#include "5_Lib.h"

TEST(Task5Test, BaseCaseOddInEvenCols) {
    int n = 2, k = 3;
    int** A = new int*[n];
    A[0] = new int[k]{3, 5, 4};
    A[1] = new int[k]{2, 7, -5};

    int cnt = 0;
    int* res = getOddEvenCols(A, n, k, cnt);

    ASSERT_EQ(cnt, 2);
    EXPECT_EQ(res[0], 3);
    EXPECT_EQ(res[1], -5);
    EXPECT_DOUBLE_EQ(calcAvg(res, cnt), -1.0);

    delete[] res;
    delMat(A, n);
}

TEST(Task5Test, EdgeCaseNoMatchingElements) {
    int n = 2, k = 3;
    int** A = new int*[n];
    A[0] = new int[k]{2, 9, 4};
    A[1] = new int[k]{6, 11, 8};

    int cnt = 0;
    int* res = getOddEvenCols(A, n, k, cnt);

    EXPECT_EQ(cnt, 0);
    EXPECT_EQ(res, nullptr);
    EXPECT_DOUBLE_EQ(calcAvg(res, cnt), 0.0);

    delMat(A, n);
}

TEST(Task5Test, EdgeCaseSingleColumn) {
    int n = 3, k = 1;
    int** A = new int*[n];
    A[0] = new int[k]{1};
    A[1] = new int[k]{2};
    A[2] = new int[k]{3};

    int cnt = 0;
    int* res = getOddEvenCols(A, n, k, cnt);

    ASSERT_EQ(cnt, 2);
    EXPECT_EQ(res[0], 1);
    EXPECT_EQ(res[1], 3);
    EXPECT_DOUBLE_EQ(calcAvg(res, cnt), 2.0);

    delete[] res;
    delMat(A, n);
}