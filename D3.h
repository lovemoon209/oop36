#pragma once

#include "B.h"

class D3 : private B {
protected:
  int d3;
  int getBFromD3() const;

public:
  D3(int bValue = 0, int d3Value = 0);
  ~D3() override;

  void show() const override;
};
