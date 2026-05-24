#pragma once
#include <vector>
#include "product.h"

class Cart {
private:
    std::vector<Product> items;

public:
    void addProduct(Product p);

    double calculateTotal() const;

    void clear();

    int getItemCount() const;

    void printCart() const;
};
