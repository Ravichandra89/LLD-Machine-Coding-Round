#ifndef RAZORPAY_BANKING_HPP
#define RAZORPAY_BANKING_HPP

#include "IBankingSystem.hpp"
#include <iostream>

using namespace std;

class RazorpayBanking : public IBankingSystem {
    public:
        bool processPayment(double amount) override {
            cout << "[Razorpay] Processing Payment of " << amount << endl;
            return true;
        }
};

#endif