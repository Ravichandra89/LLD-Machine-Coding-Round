#ifndef STRIPE_PAYMENT_HPP
#define STRIPE_PAYMENT_HPP

#include "Gateway.hpp"


class StripeGateway : public Gateway {
    protected:
        void validate(const PaymentRequest& request) override;
        void initiate(const PaymentRequest& request) override;
        void confirmation(const PaymentRequest& request) override;

    public:
        StripeGateway();
};

#endif