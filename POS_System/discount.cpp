#include "discount.h"
#include <iostream>
#include <limits>

Discount::Discount() {
    addPromoCode("WELCOME10", 10.0);
    addPromoCode("SAVE5", 5.0);
}

void Discount::addPromoCode(const std::string& code, double percentage) {
    if (percentage >= 0 && percentage <= 100) {
        promo_code[code] = percentage;
        std::cout << "Promocode '" << code << "' on " << percentage << "% added." << std::endl;
    }
    else {
        std::cerr << "Error: percentage of discount must be from 0 to 100." << std::endl;
    }
}

double Discount::applyDiscount(const Cart& cart, const std::string& enteredPromoCode) const {
    double originalTotal = cart.calculateTotal();

    if (isValidPromoCode(enteredPromoCode)) {
        double discountPercentage = promo_code.at(enteredPromoCode);
        double discountAmount = originalTotal * (discountPercentage / 100.0);
        double finalTotal = originalTotal - discountAmount;

        std::cout << "Promocode applyed '" << enteredPromoCode << "': -"
            << discountPercentage << "% (" << discountAmount << ")." << std::endl;
        return finalTotal;
    }
    else {
        std::cout << "Promocode '" << enteredPromoCode << "' not found." << std::endl;
        return originalTotal;
    }
}

bool Discount::isValidPromoCode(const std::string& code) const {
    return promo_code.count(code) > 0;
}

void Discount::listPromoCodes() const {
    std::cout << "--- List of active promocodes ---" << std::endl;
    if (promo_code.empty()) {
        std::cout << "No active promocodes." << std::endl;
        return;
    }
    for (const auto& pair : promo_code) {
        std::cout << "- '" << pair.first << "': " << pair.second << "%" << std::endl;
    }
    std::cout << "---------------------------------" << std::endl;
}
