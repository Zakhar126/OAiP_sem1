#include <gtest/gtest.h>
#include "Lib.h"

TEST(T1, Word1) {
    char s[] = "hello world test";
    EXPECT_EQ(fnd(s, 2), 1);
}
TEST(T1, Word2) {
    char s[] = "hello world test";
    EXPECT_EQ(fnd(s, 8), 2);
}
TEST(T1, SpaceAfterWord) {
    char s[] = "hello world test";
    EXPECT_EQ(fnd(s, 6), 1);
}
TEST(T1, MultiSpaces) {
    char s[] = "one    two   three";
    EXPECT_EQ(fnd(s, 6), 1);
}
TEST(T1, Word3Start) {
    char s[] = "one two three";
    EXPECT_EQ(fnd(s, 9), 3);
}
TEST(T1, LastChar) {
    char s[] = "alpha beta";
    EXPECT_EQ(fnd(s, 10), 2);
}
TEST(T1, OneWord) {
    char s[] = "programming";
    EXPECT_EQ(fnd(s, 5), 1);
}
TEST(T1, EndSpaces) {
    char s[] = "word   ";
    EXPECT_EQ(fnd(s, 7), 1);
}
TEST(T1, EdgeLeadingSpaces) {
    char s[] = "   hello world";
    EXPECT_EQ(fnd(s, 2), 0);
}
TEST(T1, EdgeOutAndEmpty) {
    char e[] = "";
    char s[] = "abc";
    EXPECT_EQ(fnd(e, 1), -1);
    EXPECT_EQ(fnd(s, 10), -1);
    EXPECT_EQ(fnd(s, 0), -1);
}

TEST(T2, Basic) {
    char s[] = "apple banana orange";
    int n = 0;
    char** w = wrd(s, n);
    ASSERT_EQ(n, 2);
    EXPECT_STREQ(w[0], "apple");
    EXPECT_STREQ(w[1], "orange");
    del(w, n);
}
TEST(T2, SingleChar) {
    char s[] = "I a O u";
    int n = 0;
    char** w = wrd(s, n);
    ASSERT_EQ(n, 4);
    del(w, n);
}
TEST(T2, CaseMix) {
    char s[] = "Area EAGLE igloo";
    int n = 0;
    char** w = wrd(s, n);
    ASSERT_EQ(n, 3);
    del(w, n);
}
TEST(T2, Punctuation) {
    char s[] = "Hello, idea! Europe?";
    int n = 0;
    char** w = wrd(s, n);
    ASSERT_EQ(n, 2);
    EXPECT_STREQ(w[0], "idea");
    EXPECT_STREQ(w[1], "Europe");
    del(w, n);
}
TEST(T2, OnlyStartVowel) {
    char s[] = "ant eat out";
    int n = 0;
    char** w = wrd(s, n);
    EXPECT_EQ(n, 0);
    del(w, n);
}
TEST(T2, OnlyEndVowel) {
    char s[] = "tree sky blue";
    int n = 0;
    char** w = wrd(s, n);
    EXPECT_EQ(n, 0);
    del(w, n);
}
TEST(T2, LetterY) {
    char s[] = "easy yellow";
    int n = 0;
    char** w = wrd(s, n);
    ASSERT_EQ(n, 1);
    EXPECT_STREQ(w[0], "easy");
    del(w, n);
}
TEST(T2, WithDigits) {
    char s[] = "123auto456";
    int n = 0;
    char** w = wrd(s, n);
    ASSERT_EQ(n, 1);
    EXPECT_STREQ(w[0], "auto");
    del(w, n);
}
TEST(T2, EdgeEmpty) {
    char s[] = "";
    int n = 0;
    char** w = wrd(s, n);
    EXPECT_EQ(n, 0);
    del(w, n);
}
TEST(T2, EdgeSymbolsOnly) {
    char s[] = "   !@#$%^&*() 12345  ";
    int n = 0;
    char** w = wrd(s, n);
    EXPECT_EQ(n, 0);
    del(w, n);
}

TEST(T3, Example) {
    char s[] = "asdd1vnb24vnf63vbn,-5h-2kk";
    EXPECT_EQ(sum(s), -3);
}
TEST(T3, EvenDigits) {
    char s[] = "1234";
    EXPECT_EQ(sum(s), -2);
}
TEST(T3, OddDigits) {
    char s[] = "12345";
    EXPECT_EQ(sum(s), 3);
}
TEST(T3, OneDigit) {
    char s[] = "abc9xyz";
    EXPECT_EQ(sum(s), 9);
}
TEST(T3, Zeros) {
    char s[] = "0a0b0c0";
    EXPECT_EQ(sum(s), 0);
}
TEST(T3, SameEven) {
    char s[] = "5555";
    EXPECT_EQ(sum(s), 0);
}
TEST(T3, SameOdd) {
    char s[] = "777";
    EXPECT_EQ(sum(s), 7);
}
TEST(T3, MinusChars) {
    char s[] = "-1-2-3";
    EXPECT_EQ(sum(s), 2);
}
TEST(T3, EdgeEmpty) {
    char s[] = "";
    EXPECT_EQ(sum(s), 0);
}
TEST(T3, EdgeNoDigits) {
    char s[] = "no digits here!";
    EXPECT_EQ(sum(s), 0);
}

int main(int argc, char** argv) {
    ::testing::InitGoogleTest(&argc, argv); 
    return RUN_ALL_TESTS();
}