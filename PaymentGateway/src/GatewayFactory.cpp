#include "../GatewayProxy.hpp"
#include "../GatewayFactory.hpp"
#include "../StripeGateway.hpp"
#include "../ManualbankingGateway.hpp"
#include "../RozarpayGateway.hpp"

using namespace std;

// Static Member Initilization :: mutex mtx, instance
GatewayFactory* GatewayFactory::instance = nullptr;
mutex GatewayFactory::mtx;

// getInstance
GatewayFactory* GatewayFactory::getInstance() {
    if (instance == nullptr) {
        // apply the lock
        lock_guard<mutex> lock(mtx);
        if (instance == nullptr) {
            instance = new GatewayFactory();
        }
    }

    return instance;
}

// getGateway
unique_ptr<Gateway> GatewayFactory::getGateway(GatewayType type) {
    unique_ptr<Gateway> gateway;

    switch(type) {
        case GatewayType::RAZORPAY:
            gateway = make_unique<RazorpayGateway>();
            break;
        case GatewayType::STRIPE: 
            gateway = make_unique<StripeGateway>();
            break;
        case GatewayType::MANUAL:
            gateway = make_unique<ManualBankingGateway>();
            break;
        default : // default set the razorpay as gateway
            gateway = make_unique<RazorpayGateway>();
    }

    return make_unique<GatewayProxy>(move(gateway), 3);
}


