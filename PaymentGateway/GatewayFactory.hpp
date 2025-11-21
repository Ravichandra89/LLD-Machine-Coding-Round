#ifndef GATEWAY_FACTORY_HPP
#define GATEWAY_FACTORY_HPP

#include <memory>
#include <mutex>
#include "Gateway.hpp"
#include "GatewayType.hpp"
#include <iostream>

using namespace std;

class GatewayFactory {
        static GatewayFactory* instance;
        static mutex mtx;

        // Private Constructor
        GatewayFactory() {
            cout << "Factory Gateway Constructor Invoked" << endl;
        }

    public:
        GatewayFactory(const GatewayFactory&) = delete;
        GatewayFactory& operator=(const GatewayFactory&) = delete;

        static GatewayFactory* getInstance();

        unique_ptr<Gateway> getGateway(GatewayType type);
};

#endif