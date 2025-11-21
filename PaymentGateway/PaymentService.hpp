/**
 * PaymentService Singleton 
 */
#ifndef PAYMENT_SERVICE_HPP
#define PAYMENT_SERVICE_HPP

#include <mutex>
#include "Gateway.hpp"
#include <iostream>
using namespace std;


class PaymentService {
        static PaymentService * instance;
        static mutex mtx;
        unique_ptr<Gateway> gateway;

        // Private Constructor
        PaymentService () {
            cout << "Payment Service Constructor Invoked" << endl;
        }

    public: 
        static PaymentService* getInstance();

        void setGateway(unique_ptr<Gateway> gw);
        bool processPayment(const PaymentRequest& request);
};

#endif