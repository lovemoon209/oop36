#include "D4.h"

#include <iostream>

D4::D4(int bValue, int d1Value, int d4Value)
    : D1(bValue, d1Value), d4(d4Value) {}

D4::~D4() = default;

void D4::show() const {
  std::cout << "Class D4: b = " << b << ", d1 = " << d1 << ", d4 = " << d4
            << '\n';
}
