#ifndef GATEWAY_CONTROLLER_HPP
#define GATEWAY_CONTROLLER_HPP

#include "PaymentService.hpp"
#include "GatewayFactory.hpp"
#include "Gateway.hpp"
#include "PaymentRequest.hpp"

using namespace std;

class GatewayController {
        PaymentService* ps;

    public:
        GatewayController();
        bool handlePayment(GatewayType type, const PaymentRequest& request);
};

#endif