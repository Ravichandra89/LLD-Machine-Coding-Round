#include "GatewayController.hpp"
#include <utility>
#include <iostream>

using namespace std;

// Constructor
GatewayController::GatewayController()
{
    ps = PaymentService::getInstance();
}

// Handle payment via the selected gateway
bool GatewayController::handlePayment(GatewayType type, const PaymentRequest &request)
{
    auto gateway = GatewayFactory::getInstance()->getGateway(type);
    ps->setGateway(std::move(gateway));
    return ps->processPayment(request);
}
