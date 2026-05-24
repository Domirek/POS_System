#pragma once

class Payment {
private:
    bool is_success;
    double amount_to_pay;

public:
    Payment(double total);

    double getAmountToPay() const;
    bool isPaid() const;
};
