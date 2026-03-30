#pragma once

#include "D1.h"

class D4 : private D1 {
private:
  int d4;

public:
  D4(int bValue = 0, int d1Value = 0, int d4Value = 0);
  ~D4() override;

  void show() const override;
};
