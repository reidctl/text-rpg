#include "inventory.h"
#include "item.h"
#include <iostream>
#include <bits/stdc++.h>




void Inventory::show() {
    int count = 1;
    for (Item i : inventory) {
        std::cout << count << ". " << i << std::endl; 
        ++count;
    }
}

void Inventory::add(Item& item) {
    inventory.push_back(item);
}

void Inventory::remove(int index) {
    inventory.erase(inventory.begin() + (index - 1)); // This may need to be adjusted.
    
}
