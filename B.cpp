#include "B.h"

B::B(int bValue) : b(bValue) {}

B::~B() = default;

void B::show() const { std::cout << "Class B: b = " << b << '\n'; }
