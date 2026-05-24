#include "cart.h"
#include <iostream>

void Cart::addProduct(Product p) {
    items.push_back(p);
}

double Cart::calculateTotal() const {
    double total = 0;
    for (const auto& item : items) {
        total += item.getPrice();
    }
    return total;
}

void Cart::clear() {
    items.clear();
}

int Cart::getItemCount() const {
    return (int)items.size();
}

void Cart::printCart() const {
    if (items.empty()) {
        std::cout << "Cart is empty" << std::endl;
        return;
    }

    std::cout << "--- Cart ---" << std::endl;
    for (const auto& item : items) {
        std::cout << "\nD- " << item.getName() << " | Price: " << item.getPrice();
    }
}
