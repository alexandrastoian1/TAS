#include <gtest/gtest.h>
#include "max_diff.h"

TEST(MaxDiffTest, SingleElement) {
    int arr[] = {5};
    EXPECT_EQ(max_diff_helper(arr, 1), 1);
}

TEST(MaxDiffTest, NegativeDifference) {
    int arr[] = {10, 5};
    EXPECT_EQ(max_diff_helper(arr, 2), -5);
}

TEST(MaxDiffTest, PositiveDifference) {
    int arr[] = {5, 10};
    EXPECT_EQ(max_diff_helper(arr, 2), 1);
}

TEST(MaxDiffTest, EqualElements) {
    int arr[] = {5, 5};
    EXPECT_EQ(max_diff_helper(arr, 2), 1);
}

TEST(MaxDiffTest, MultipleNegativeDifferences) {
    int arr[] = {10, 5, 8};
    EXPECT_EQ(max_diff_helper(arr, 3), -5);
}

TEST(MaxDiffTest, DescendingValues) {
    int arr[] = {10, 8, 5};
    EXPECT_EQ(max_diff_helper(arr, 3), -5);
}

TEST(MaxDiffTest, AscendingValues) {
    int arr[] = {10, 15, 20};
    EXPECT_EQ(max_diff_helper(arr, 3), 1);
}

TEST(MaxDiffTest, AllEqual) {
    int arr[] = {10, 10, 10};
    EXPECT_EQ(max_diff_helper(arr, 3), 1);
}

TEST(MaxDiffTest, FourElements) {
    int arr[] = {10, 9, 8, 7};
    EXPECT_EQ(max_diff_helper(arr, 4), -3);
}

TEST(MaxDiffTest, MixedValues) {
    int arr[] = {10, 11, 9, 12};
    EXPECT_EQ(max_diff_helper(arr, 4), -1);
}

TEST(MaxDiffTest, LargeValues) {
    int arr[] = {100, 99};
    EXPECT_EQ(max_diff_helper(arr, 2), -1);
}

TEST(MaxDiffTest, NegativeNumbers) {
    int arr[] = {0, -1, -2};
    EXPECT_EQ(max_diff_helper(arr, 3), -2);
}

TEST(MaxDiffTest, NegativeStartingValue) {
    int arr[] = {-5, -10, -15};
    EXPECT_EQ(max_diff_helper(arr, 3), -10);
}

TEST(MaxDiffTest, RepeatedValues) {
    int arr[] = {100, 100, 99};
    EXPECT_EQ(max_diff_helper(arr, 3), -1);
}

TEST(MaxDiffTest, ZeroSize) {
    int arr[] = {10, 10};
    EXPECT_EQ(max_diff_helper(arr, 0), 1);
}

TEST(MaxDiffTest, NegativeSize) {
    int arr[] = {10, 10};
    EXPECT_EQ(max_diff_helper(arr, -1), 1);
}
