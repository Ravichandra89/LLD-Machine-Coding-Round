/**
 * Strategy Pattern: processPayment()
 */

#ifndef IBANKING_SYSTEM_HPP
#define IBANKING_SYSTEM_HPP

#include "PaymentRequest.hpp"

class IBankingSystem {
    public: 
        virtual ~IBankingSystem() = default;
        virtual bool processPayment(double amount) = 0;
};

#endif