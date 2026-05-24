#pragma once
#include <string>

class Product {
private:
	int id;
	std::string name;
	std::string type;
	double price; //проверку на отрц
	int quantity;
	bool is_available;


public:
	Product(int id, std::string name, std::string type, double price, int quantity);

	int getId() const;
	std::string getName() const;
	std::string getType() const;
	void setPrice(double newPrice);
	double getPrice() const;
	int getQuantity() const;
	bool isAvailable() const;

};
