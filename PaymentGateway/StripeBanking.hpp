#ifndef STRIPE_BANKING_HPP
#define STRIPE_BANKING_HPP

#include "IBankingSystem.hpp"
#include <iostream>
using namespace std;


using namespace std;

class StripeBanking : public IBankingSystem {
    public:     
        bool processPayment(double amount) override {
            cout <<"[Stripe] Processing payment " << amount << endl;
            return true; 
        }
};

#endif