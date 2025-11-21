#ifndef RAZORPAY_GATEWAY_HPP
#define RAZORPAY_GATEWAY_HPP

#include "Gateway.hpp"
#include "RazorpayBanking.hpp"
#include "IBankingSystem.hpp"

using namespace std;

class RazorpayGateway : public Gateway {
    protected : 
        void validate(const PaymentRequest& request) override;
        void initiate(const PaymentRequest& request) override;
        void confirmation(const PaymentRequest& request) override;

    public: 
        RazorpayGateway();
};

#endif