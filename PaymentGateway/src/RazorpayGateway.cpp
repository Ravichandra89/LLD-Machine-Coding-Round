#include "../RozarpayGateway.hpp"
#include "../RazorpayBanking.hpp"
#include <iostream>

using namespace std;

// Constructor
RazorpayGateway::RazorpayGateway() {
    bankingSystem = make_unique<RazorpayBanking>();
}

// Validate Method
void RazorpayGateway::validate(const PaymentRequest& request) {
    cout << "[Razorpay] validating... payment request" << endl;
}


void RazorpayGateway::initiate(const PaymentRequest& request) {
    cout << "[Razorpay] Initiating... payment request" << endl;
}

void RazorpayGateway::confirmation(const PaymentRequest& request) {
    cout << "[Razorpay] Confirmed... payment request" << endl;
}