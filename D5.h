#pragma once

#include "D2.h"
#include "D3.h"

class D5 : public D2, private D3 {
private:
  int d5;

public:
  D5(int bValueFromD2 = 0, int d2Value = 0, int bValueFromD3 = 0,
     int d3Value = 0, int d5Value = 0);
  ~D5() override;

  void show() const override;
};
