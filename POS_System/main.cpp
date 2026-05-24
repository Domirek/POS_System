#include <iostream>
#include <string>
#include <locale>
#include "product.h"
#include "cart.h"
#include "discount.h"
#include "payment.h"

int main() {
    std::cout << "=== Welcome to POS-system 1.0 ===" << std::endl;

    //TODO интеграция с БД хотя бы минимальная

    Product p1(1, "Red Apple", "Fruits", 120.50, 15);
    Product p2(2, "Milk 3.2%", "Dairy Products", 89.90, 10);
    Product p3(3, "Bread Borodinski", "Bakery", 45.00, 0);

    Cart myCart;

    std::cout << "\nScanning goods..." << std::endl;

    //TODO подумать

    if (p1.isAvailable()) myCart.addProduct(p1);
    if (p2.isAvailable()) myCart.addProduct(p2);
    if (p3.isAvailable()) {
        myCart.addProduct(p3);
    }
    else {
        std::cout << "![Error]: Product " << p3.getName() << " not available." << std::endl;
    }

    //TODO
    myCart.printCart();
    double totalBeforeDiscount = myCart.calculateTotal();
    std::cout << "\nPreliminary result: " << totalBeforeDiscount << std::endl;

    Discount discountSystem;
    std::string userCode;

    std::cout << "\nEnter promocode: ";
    std::cin >> std::ws;
    std::getline(std::cin, userCode);

    double finalPrice = discountSystem.applyDiscount(myCart, userCode);
    std::cout << "Total pay: " << finalPrice << std::endl;

    Payment paymentHandler(finalPrice);

    if (paymentHandler.isPaid()) {
        std::cout << "\n=====================================" << std::endl;
        std::cout << "Sucсess. Thank you!" << std::endl;
        myCart.clear();
    }
    else {
        std::cout << "\n![Attention]: Payment was not made." << std::endl;
    }

    if (finalPrice > 180.0) {
        std::cout << "\nTest is passed";
    }

    return 0;
}
