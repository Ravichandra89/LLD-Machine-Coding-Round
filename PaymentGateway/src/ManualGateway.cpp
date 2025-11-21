#include <iostream>
#include "../ManualBanking.hpp"
#include "../ManualbankingGateway.hpp"

using namespace std;

ManualBankingGateway::ManualBankingGateway() {
    bankingSystem = make_unique<ManualBanking>();
}

void ManualBankingGateway::validate(const PaymentRequest& request) {
    cout << "[Manual Gateway] validating.... payment request! " << endl;
}

void ManualBankingGateway::initiate(const PaymentRequest& request) {
    cout << "[Manual Gateway] initiating payment request" << endl;
}

void ManualBankingGateway::confirmation(const PaymentRequest& request) {
    cout << "[Manual Gateway] Confirmed.... payment request" << endl;
}