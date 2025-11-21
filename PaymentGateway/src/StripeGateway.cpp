#include <iostream>
#include "../StripeGateway.hpp"
#include "../StripeBanking.hpp"

using namespace std;

StripeGateway::StripeGateway()
{
    bankingSystem = make_unique<StripeBanking>();
}

// Validate method
void StripeGateway::validate(const PaymentRequest &request)
{
    cout << "[Stripe] validating.... payment request" << endl;
}

void StripeGateway::initiate(const PaymentRequest &request)
{
    cout << "[Stripe] initiated.... payment request " << endl;
}

void StripeGateway::confirmation(const PaymentRequest &request)
{
    cout << "[Stripe] confirmation.... payment request " << endl;
}