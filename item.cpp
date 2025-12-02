#include "item.h"

std::ostream& operator<<(std::ostream& os, const Item& item) {
    os << item.name << " - " << item.description;
    return os;
}