#include "B.h"
#include "D1.h"
#include "D2.h"
#include "D3.h"
#include "D4.h"
#include "D5.h"
#include <gtest/gtest.h>
#include <sstream>
#include <string>

// Виправлена допоміжна функція для захоплення виводу
std::string capture_output(const B &obj) {
  std::stringstream buffer;
  std::streambuf *old = std::cout.rdbuf(buffer.rdbuf());
  obj.show();
  std::cout.rdbuf(old);
  return buffer.str();
}

// Тест для базового класу B
TEST(HierarchyTest, ClassB_Output) {
  B obj(10);
  EXPECT_EQ(capture_output(obj), "Class B: b = 10\n");
}

// Тест для D1 (Публічне успадкування)
TEST(HierarchyTest, ClassD1_Output) {
  D1 obj(11, 21);
  EXPECT_EQ(capture_output(obj), "Class D1: b = 11, d1 = 21\n");
}

// Тест для D4 (Ієрархія D4 -> D1 -> B)
TEST(HierarchyTest, ClassD4_Output) {
  D4 obj(14, 24, 34);
  // Оскільки D4 успадковує D1 приватно, ми перевіряємо його власний show()
  std::stringstream buffer;
  std::streambuf *old = std::cout.rdbuf(buffer.rdbuf());
  obj.show();
  std::cout.rdbuf(old);
  EXPECT_EQ(buffer.str(), "Class D4: b = 14, d1 = 24, d4 = 34\n");
}

// Тест для D5 (Множинне успадкування)
TEST(HierarchyTest, ClassD5_Output) {
  D5 obj(15, 25, 16, 26, 35);
  std::stringstream buffer;
  std::streambuf *old = std::cout.rdbuf(buffer.rdbuf());
  obj.show();
  std::cout.rdbuf(old);

  std::string expected =
      "Class D5: B via D2 = 15, d2 = 25, B via D3 = 16, d3 = 26, d5 = 35\n";
  EXPECT_EQ(buffer.str(), expected);
}

int main(int argc, char **argv) {
  ::testing::InitGoogleTest(&argc, argv);
  return RUN_ALL_TESTS();
}