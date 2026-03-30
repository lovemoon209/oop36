#include "D1.h"

#include <iostream>

D1::D1(int bValue, int d1Value) : B(bValue), d1(d1Value) {}

D1::~D1() = default;

void D1::show() const {
  std::cout << "Class D1: b = " << b << ", d1 = " << d1 << '\n';
}
