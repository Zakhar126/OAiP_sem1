#include <gtest/gtest.h>
#include "Lib.h"

TEST(T1, PositiveNumber) {
    char s[] = "1011";
    char* r = t1Conv(s);
    EXPECT_STREQ(r, "001011");
    delete[] r;
}

TEST(T1, NegativeNumber) {
    char s[] = "-1011";
    char* r = t1Conv(s);
    EXPECT_STREQ(r, "1110101");
    delete[] r;
}

TEST(T1, NegativePowerOfTwo) {
    char s[] = "-1000";
    char* r = t1Conv(s);
    EXPECT_STREQ(r, "1111000");
    delete[] r;
}

TEST(T1, EdgeZero) {
    char s[] = "0";
    char* r = t1Conv(s);
    EXPECT_STREQ(r, "000");
    delete[] r;
}

TEST(T1, EdgeNegativeZero) {
    char s[] = "-0";
    char* r = t1Conv(s);
    EXPECT_STREQ(r, "0000");
    delete[] r;
}

TEST(T2, TwoPositives) {
    char a[] = "101";
    char b[] = "11";
    char* r = t2Sum(a, b);
    EXPECT_STREQ(r, "1000");
    delete[] r;
}

TEST(T2, PositiveAndSmallerNegative) {
    char a[] = "1010";
    char b[] = "-11";
    char* r = t2Sum(a, b);
    EXPECT_STREQ(r, "111");
    delete[] r;
}

TEST(T2, PositiveAndLargerNegative) {
    char a[] = "11";
    char b[] = "-1010";
    char* r = t2Sum(a, b);
    EXPECT_STREQ(r, "-111");
    delete[] r;
}

TEST(T2, TwoNegatives) {
    char a[] = "-101";
    char b[] = "-10";
    char* r = t2Sum(a, b);
    EXPECT_STREQ(r, "-111");
    delete[] r;
}

TEST(T2, EdgeOppositeToZero) {
    char a[] = "1101";
    char b[] = "-1101";
    char* r = t2Sum(a, b);
    EXPECT_STREQ(r, "0");
    delete[] r;
}

TEST(T3, DecimalAddAndSub) {
    char a[] = "125";
    char b[] = "75";
    char* s = t3Calc(a, b, 10, false);
    char* d = t3Calc(a, b, 10, true);
    EXPECT_STREQ(s, "200");
    EXPECT_STREQ(d, "50");
    delete[] s;
    delete[] d;
}

TEST(T3, HexAdd) {
    char a[] = "1A";
    char b[] = "2B";
    char* s = t3Calc(a, b, 16, false);
    EXPECT_STREQ(s, "45");
    delete[] s;
}

TEST(T3, HexSubNegativeResult) {
    char a[] = "10";
    char b[] = "2F";
    char* d = t3Calc(a, b, 16, true);
    EXPECT_STREQ(d, "-1F");
    delete[] d;
}

TEST(T3, NegativeOperands) {
    char a[] = "-15";
    char b[] = "-25";
    char* s = t3Calc(a, b, 10, false);
    char* d = t3Calc(a, b, 10, true);
    EXPECT_STREQ(s, "-40");
    EXPECT_STREQ(d, "10");
    delete[] s;
    delete[] d;
}

TEST(T3, EdgeEqualSubToZero) {
    char a[] = "Z9";
    char b[] = "Z9";
    char* d = t3Calc(a, b, 36, true);
    EXPECT_STREQ(d, "0");
    delete[] d;
}

TEST(T4, DivBy5) {
    EXPECT_TRUE(t4Div(0, 5));
    EXPECT_TRUE(t4Div(125, 5));
    EXPECT_FALSE(t4Div(123, 5));
}

TEST(T4, DivBy53) {
    EXPECT_TRUE(t4Div(53, 53));
    EXPECT_TRUE(t4Div(530, 53));
    EXPECT_FALSE(t4Div(531, 53));
}

TEST(T4, DivBy109) {
    EXPECT_TRUE(t4Div(109, 109));
    EXPECT_TRUE(t4Div(1090, 109));
    EXPECT_FALSE(t4Div(110, 109));
}

TEST(T4, CommonMultiple) {
    long long m = 5LL * 53 * 109;
    EXPECT_TRUE(t4Div(m, 5));
    EXPECT_TRUE(t4Div(m, 53));
    EXPECT_TRUE(t4Div(m, 109));
}

TEST(T4, EdgeOne) {
    EXPECT_FALSE(t4Div(1, 5));
    EXPECT_FALSE(t4Div(1, 53));
    EXPECT_FALSE(t4Div(1, 109));
}

TEST(T5, FirstBarrel) {
    EXPECT_EQ(t5Wine(1), 1);
}

TEST(T5, LastBarrel) {
    EXPECT_EQ(t5Wine(240), 240);
}

TEST(T5, MiddleBarrels) {
    EXPECT_EQ(t5Wine(42), 42);
    EXPECT_EQ(t5Wine(137), 137);
}

TEST(T5, BoundaryPowersOfThree) {
    EXPECT_EQ(t5Wine(81), 81);
    EXPECT_EQ(t5Wine(82), 82);
}

TEST(T5, AllBarrelsCheck) {
    for (int i = 1; i <= 240; i++) {
        EXPECT_EQ(t5Wine(i), i);
    }
}

int main(int argc, char** argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}