#include "B.h"
#include "D1.h"
#include "D2.h"
#include "D3.h"
#include "D4.h"
#include "D5.h"

#include <iostream>

int main() {
  B bObject(10);
  D1 d1Object(11, 21);
  D2 d2Object(12, 22);
  D3 d3Object(13, 23);
  D4 d4Object(14, 24, 34);
  D5 d5Object(15, 25, 16, 26, 35);

  std::cout << "Object sizes:\n";
  std::cout << "sizeof(B)  = " << sizeof(B) << '\n';
  std::cout << "sizeof(D1) = " << sizeof(D1) << '\n';
  std::cout << "sizeof(D2) = " << sizeof(D2) << '\n';
  std::cout << "sizeof(D3) = " << sizeof(D3) << '\n';
  std::cout << "sizeof(D4) = " << sizeof(D4) << '\n';
  std::cout << "sizeof(D5) = " << sizeof(D5) << "\n\n";

  std::cout << "show() results:\n";
  bObject.show();
  d1Object.show();
  d2Object.show();
  d3Object.show();
  d4Object.show();
  d5Object.show();

  return 0;
}
