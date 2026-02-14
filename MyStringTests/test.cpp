#include "pch.h"
#include "../MyString/MyString.h"
#include "../MyString/MyString.cpp"
#include <gtest/gtest.h>

TEST(MyStringTest, DefaultConstructor) {
    MyString str;
    EXPECT_EQ(str.size(), 0);
    EXPECT_STREQ(str.c_str(), "");
}

TEST(MyStringTest, ConstructorFromCString) {
    MyString str("Hello");
    EXPECT_EQ(str.size(), 5);
    EXPECT_STREQ(str.c_str(), "Hello");
}

TEST(MyStringTest, CopyConstructor) {
    MyString original("Test");
    MyString copy(original);

    EXPECT_EQ(copy.size(), original.size());
    EXPECT_STREQ(copy.c_str(), original.c_str());
}

TEST(MyStringTest, MoveConstructor) {
    MyString original("Move me");
    MyString moved(std::move(original));

    EXPECT_STREQ(moved.c_str(), "Move me");
    EXPECT_EQ(original.size(), 0);
    EXPECT_STREQ(original.c_str(), "");
}

TEST(MyStringTest, ComparisonOperators) {
    MyString a("Apple");
    MyString b("Banana");
    MyString c("Apple");

    EXPECT_TRUE(a < b);
    EXPECT_TRUE(b > a);
    EXPECT_TRUE(a == c);
    EXPECT_TRUE(a != b);
    EXPECT_TRUE(a <= c);
    EXPECT_TRUE(b >= a);
}

TEST(MyStringTest, SubscriptOperator) {
    MyString str("Hello");
    EXPECT_EQ(str[0], 'H');
    EXPECT_EQ(str[4], 'o');

    str[0] = 'J';
    EXPECT_STREQ(str.c_str(), "Jello");
}

TEST(MyStringTest, EmptyString) {
    MyString str;
    EXPECT_EQ(str.size(), 0);
    EXPECT_STREQ(str.c_str(), "");
}

TEST(MyStringTest, NullptrHandling) {
    MyString str(nullptr);
    EXPECT_EQ(str.size(), 0);
    EXPECT_STREQ(str.c_str(), "");
}