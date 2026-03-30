#pragma once

#include "B.h"

class D1 : public B {
protected:
  int d1;

public:
  D1(int bValue = 0, int d1Value = 0);
  ~D1() override;

  void show() const override;
};
