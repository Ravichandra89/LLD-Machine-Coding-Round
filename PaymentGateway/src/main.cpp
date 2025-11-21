#include "../GatewayController.hpp"
#include "../GatewayType.hpp"
#include <iostream>

using namespace std;

int main() {
    GatewayController gc;
    
    // prepare the PaymentRequest
    PaymentRequest request("user124", "merchant426", 999.00, "INR");

    // processing payment through Razorpay
    cout << "==== Processing payment using Razorpay ====" << endl;
    gc.handlePayment(GatewayType::RAZORPAY, request);

    cout << "==== Processing payment using Stripe ====" << endl;
}