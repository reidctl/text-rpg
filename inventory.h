#include "item.h"
#include <vector>
#pragma once

class Inventory {
  public:

    void show();

    void add(Item& item);

    void remove(int index);


  private:
    std::vector<Item> inventory;
};

