#include "product.h" 
#include <stdexcept>

Product::Product(int id, std::string name, std::string type, double price, int quantity) : id(id), name(name), type(type), quantity(quantity < 0 ? 0 : quantity), is_available(quantity > 0)
{
    setPrice(price);
}

int Product::getId() const { return id; }
std::string Product::getName() const { return name; }
std::string Product::getType() const { return type; }

void Product::setPrice(double newPrice) {
    if (newPrice < 0) {
        throw std::invalid_argument("Price cannot be negative");
    }
    price = newPrice;
}

double Product::getPrice() const { return price; }
int Product::getQuantity() const { return quantity; }
bool Product::isAvailable() const { return is_available; }