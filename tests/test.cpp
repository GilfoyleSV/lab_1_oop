#include <gtest/gtest.h>
#include "../source/box.h"

TEST(BoxCapacityTest, ExactFit) {
    EXPECT_EQ(box_capacity(4, 4, 4), 27);
}

TEST(BoxCapacityTest, ExactFit_2) {
    EXPECT_EQ(box_capacity(32, 64, 16), 13824);
}

TEST(BoxCapacityTest, NoBoxesFit) {
    EXPECT_EQ(box_capacity(1, 1, 1), 0);
}

TEST(BoxCapacityTest, NonIntegerDimensions) {
    EXPECT_EQ(box_capacity(5, 5, 5), 27);
}

TEST(BoxCapacityTest, OneDimensionTooSmall) {
    EXPECT_EQ(box_capacity(4, 4, 1), 0);
}

TEST(BoxCapacityTest, LargeWarehouse) {
    EXPECT_EQ(box_capacity(20, 20, 20), 3375);
}
