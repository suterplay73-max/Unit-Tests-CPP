#include <gtest/gtest.h>

int summa(int a, int b) {
    return a + b;
}

int maksimums(int a, int b) {
    return a > b ? a : b;
}

bool irPara(int a) {
    return a % 2 == 0;
}

TEST(Testi, Summa) {
    EXPECT_EQ(summa(5, 3), 8);
    EXPECT_EQ(summa(-5, -3), -8);
    EXPECT_EQ(summa(0, 0), 0);
    EXPECT_EQ(summa(-5, 10), 5);
    EXPECT_EQ(summa(10, 20), 30);
}

TEST(Testi, Maksimums) {
    EXPECT_EQ(maksimums(10, 5), 10);
    EXPECT_EQ(maksimums(3, 8), 8);
    EXPECT_EQ(maksimums(7, 7), 7);
    EXPECT_EQ(maksimums(-10, -3), -3);
    EXPECT_EQ(maksimums(0, -5), 0);
}

TEST(Testi, IrPara) {
    EXPECT_TRUE(irPara(8));
    EXPECT_FALSE(irPara(7));
    EXPECT_TRUE(irPara(0));
    EXPECT_TRUE(irPara(-4));
    EXPECT_FALSE(irPara(-9));
}
