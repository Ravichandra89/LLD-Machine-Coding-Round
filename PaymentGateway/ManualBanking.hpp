#ifndef MANUAL_BANKING_HPP
#define MANUAL_BANKING_HPP

#include "IBankingSystem.hpp"
#include <iostream>
using namespace std;

class ManualBanking : public IBankingSystem {
    public: 
        bool processPayment(double amount) override {
            cout << "[Manual Banking] Processing payment of : " << amount << endl;
            return true;
        }
};
#endif