/**
 * Gateway : 
 *  + IBankingSystem bs;
 *  + processPayment(pr) : {}
 *  + validate(pr) : void
 *  + initiate(pr) : void
 *  + confirmation(pr) : void
 */

#ifndef GATEWAY_HPP
#define GATEWAY_HPP

#include "IBankingSystem.hpp"
#include "PaymentRequest.hpp"
#include <memory>

using namespace std;

// Using Template method pattern

class Gateway {
    protected: 
        unique_ptr<IBankingSystem> bankingSystem;

        // Virtual methods validate, initiate, confirmation
        

    public:
        virtual void validate(const PaymentRequest& request) = 0;
        virtual void initiate(const PaymentRequest& request) = 0;
        virtual void confirmation(const PaymentRequest& request) = 0;
        
        virtual ~Gateway() = default;
        
        // setBankingSystem
        void setBankingSystem(unique_ptr<IBankingSystem> bs) {
            bankingSystem = move(bs);
        }

        // Template method 
        bool processPayment(const PaymentRequest& request) {
            // step 1: validate
            validate(request);
            // step 2 : initiate
            initiate(request);
            // processing the payment via banking system
            bankingSystem->processPayment(request.amount);
            // step 3: confirmation
            confirmation(request);
            return true;
        }
};

#endif