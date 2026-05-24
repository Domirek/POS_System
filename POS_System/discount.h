#pragma once
#include "cart.h"
#include <string>
#include <map>

class Discount {
private:
	std::map<std::string, double> promo_code;

public:
	Discount();

	void addPromoCode(const std::string& code, double percentage);

	double applyDiscount(const Cart& cart, const std::string& enteredPromoCode) const;

	bool isValidPromoCode(const std::string& code) const;

	void listPromoCodes() const;
};
