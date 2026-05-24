#include "payment.h"
#include <iostream>

//TODO интеграция с каким-то платежным шлюзом или минимальная логика

Payment::Payment(double total) : amount_to_pay(total), is_success(true) {}

double Payment::getAmountToPay() const {
    return amount_to_pay;
}

bool Payment::isPaid() const {
    return is_success;
}
