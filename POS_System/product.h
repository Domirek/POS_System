#pragma once
#include <string>

class Product {
private:
	int id;
	std::string name;
	std::string type;
	double price;
	int quantity;
	bool is_aviavable;


public:
	Product(int id, std::string name, std::string type, double price, int quantity, bool is_aviavable);

	int getId() const;
	std::string getName() const;
	std::string getType() const;
	double getPrice() const;
	int getQuantity() const;
	bool isAvailable() const;

};
