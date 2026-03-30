#pragma once

#include "B.h"

class D2 : private B {
protected:
  int d2;
  int getBFromD2() const;

public:
  D2(int bValue = 0, int d2Value = 0);
  ~D2() override;

  void show() const override;
};
