#include "GatewayProxy.hpp"
#include <iostream>
#include <thread>
#include <chrono>

using namespace std;

// Constructor
GatewayProxy::GatewayProxy(std::unique_ptr<Gateway> gateway, int retries)
    : realGateway(std::move(gateway)), maxRetries(retries) {}


// Retry wrapper function
bool GatewayProxy::executeWithRetries(bool (*operation)(Gateway*, const PaymentRequest&),
                                      const PaymentRequest& request) 
{
    for (int i = 0; i < maxRetries; i++) {
        try {
            if (operation(realGateway.get(), request)) {
                return true; // success
            }
        } 
        catch (...) {
            cout << "Retry " << (i + 1) << "/" << maxRetries << "..." << endl;
        }

        // Small delay before retry
        std::this_thread::sleep_for(std::chrono::milliseconds(500));
    }

    return false; // all retries failed
}


// Static/free function used as callback
bool passCall(Gateway* g, const PaymentRequest& request) {
    return g->processPayment(request);
}


// Override: Proxy adds retry logic around real gateway payment
bool GatewayProxy::processPayment(const PaymentRequest& request) {
    cout << "[Proxy] Adding resilience with retry logic..." << endl;
    return executeWithRetries(passCall, request);
}


void GatewayProxy::validate(const PaymentRequest& request) {
    realGateway->validate(request);
}

void GatewayProxy::initiate(const PaymentRequest& request) {
    realGateway->initiate(request);
}

void GatewayProxy::confirmation(const PaymentRequest& request) {
    realGateway->confirmation(request);
}
