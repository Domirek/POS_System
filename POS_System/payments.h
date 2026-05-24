#pragma once

class Payments {
private:
    bool is_success;
    double amount_to_pay;

public:
    Payments(double total);

    double getAmountToPay() const;
    bool isPaid() const;
};
