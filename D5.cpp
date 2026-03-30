#include "D5.h"

#include <iostream>

D5::D5(int bValueFromD2, int d2Value, int bValueFromD3, int d3Value,
       int d5Value)
    : D2(bValueFromD2, d2Value), D3(bValueFromD3, d3Value), d5(d5Value) {}

D5::~D5() = default;

void D5::show() const {
  std::cout << "Class D5: "
            << "B via D2 = " << getBFromD2() << ", d2 = " << d2
            << ", B via D3 = " << getBFromD3() << ", d3 = " << D3::d3
            << ", d5 = " << d5 << '\n';
}
