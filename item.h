#include <string>
#pragma once
#include <iostream>



class Item {
  public:
    std::string name;
    std::string description;
    int value;

  Item(const std::string& n, const std::string& d, const int v)
    :  name(n), description(d), value(v) {}
  
  
  
  
};



std::ostream& operator<<(std::ostream& os, const Item& item);

