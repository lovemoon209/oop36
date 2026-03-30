#include "D3.h"

#include <iostream>

D3::D3(int bValue, int d3Value) : B(bValue), d3(d3Value) {}

D3::~D3() = default;

int D3::getBFromD3() const { return b; }

void D3::show() const {
  std::cout << "Class D3: b = " << b << ", d3 = " << d3 << '\n';
}
