#include "../PaymentService.hpp"

// Initialize the static Member
PaymentService* PaymentService::instance = nullptr;
mutex PaymentService::mtx;

// Concrete Methods
PaymentService* PaymentService::getInstance() {
    if (instance == nullptr) {
        lock_guard<mutex> lock(mtx);
        if (instance == nullptr) {
            instance = new PaymentService();
        }
    }
    return instance;
}

// setGateway concrete initialization
void PaymentService::setGateway(unique_ptr<Gateway> gw) {
    gateway = move(gw);
}

bool PaymentService::processPayment(const PaymentRequest& request) {
    if (!gateway) {
        cout << "No gateway configured" << endl;
        return false;
    }

    return gateway->processPayment(request);
}


