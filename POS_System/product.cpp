#include "product.h" 

Product::Product(int id, std::string name, std::string type, double price, int quantity, bool is_aviavable) : id(id), name(name), type(type), price(price), quantity(quantity < 0 ? 0 : quantity), is_aviavable(quantity > 0)
{
}

int Product::getId() const { return id; }
std::string Product::getName() const { return name; }
std::string Product::getType() const { return type; }
double Product::getPrice() const { return price; }
int Product::getQuantity() const { return quantity; }
bool Product::isAvailable() const { return is_aviavable; }