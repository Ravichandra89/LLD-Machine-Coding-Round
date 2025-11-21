#ifndef MANUAL_BANKING_GATEWAY_HPP
#define MANUAL_BANKING_GATEWAY_HPP

#include "Gateway.hpp"
using namespace std;

class ManualBankingGateway : public Gateway
{
protected:
    void validate(const PaymentRequest &request) override;
    void initiate(const PaymentRequest &request) override;
    void confirmation(const PaymentRequest &request) override;

public:
    ManualBankingGateway();
};

#endif