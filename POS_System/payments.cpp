#include "payments.h"
#include <iostream>

Payments::Payments(double total) : amount_to_pay(total), is_success(true) {}

double Payments::getAmountToPay() const {
    return amount_to_pay;
}

bool Payments::isPaid() const {
    return is_success;
}
