#include "D2.h"

#include <iostream>

D2::D2(int bValue, int d2Value) : B(bValue), d2(d2Value) {}

D2::~D2() = default;

int D2::getBFromD2() const { return b; }

void D2::show() const {
  std::cout << "Class D2: b = " << b << ", d2 = " << d2 << '\n';
}
