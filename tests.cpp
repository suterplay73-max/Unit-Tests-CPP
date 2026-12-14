#include <gtest/gtest.h>

int summa(int a, int b) {
    return a + b;
}

int maksimums(int a, int b) {
    if (a > b)
        return a;
    else
        return b;
}

bool irPara(int skaitlis) {
    return skaitlis % 2 == 0;
}

// 1. funkcijas testi

TEST(Summa, PozitiviSkaitli) {
    EXPECT_EQ(summa(5, 3), 8);
}

TEST(Summa, NegativiSkaitli) {
    EXPECT_EQ(summa(-5, -3), -8);
}

TEST(Summa, Nulle) {
    EXPECT_EQ(summa(0, 0), 0);
}

TEST(Summa, DazadasZimes) {
    EXPECT_EQ(summa(-5, 10), 5);
}

TEST(Summa, LieliSkaitli) {
    EXPECT_EQ(summa(1000, 2000), 3000);
}

// 2. funkcijas testi

TEST(Maksimums, PirmaisLielaks) {
    EXPECT_EQ(maksimums(10, 5), 10);
}

TEST(Maksimums, OtraisLielaks) {
    EXPECT_EQ(maksimums(3, 8), 8);
}

TEST(Maksimums, VienadiSkaitli) {
    EXPECT_EQ(maksimums(7, 7), 7);
}

TEST(Maksimums, NegativiSkaitli) {
    EXPECT_EQ(maksimums(-10, -3), -3);
}

TEST(Maksimums, Nulle) {
    EXPECT_EQ(maksimums(0, -5), 0);
}

// 3. funkcijas testi

TEST(IrPara, ParaSkaitlis) {
    EXPECT_TRUE(irPara(8));
}

TEST(IrPara, NeparaSkaitlis) {
    EXPECT_FALSE(irPara(7));
}

TEST(IrPara, Nulle) {
    EXPECT_TRUE(irPara(0));
}

TEST(IrPara, NegativsPara) {
    EXPECT_TRUE(irPara(-4));
}

TEST(IrPara, NegativsNepara) {
    EXPECT_FALSE(irPara(-9));
}
