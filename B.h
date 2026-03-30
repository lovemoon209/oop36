#pragma once

#include <iostream>

class B {
protected:
  int b;

public:
  explicit B(int bValue = 0);
  virtual ~B();

  virtual void show() const;
};
