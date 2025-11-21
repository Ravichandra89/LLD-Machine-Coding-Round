#ifndef GATEWAY_PROXY_HPP
#define GATEWAY_PROXY_HPP

#include "Gateway.hpp"
#include <memory>
#include <functional>

class GatewayProxy : public Gateway
{

private:
    std::unique_ptr<Gateway> realGateway;
    int maxRetries;

    // Using function pointer — matches your original design
    bool executeWithRetries(bool (*operation)(Gateway *, const PaymentRequest &),
                            const PaymentRequest &request);

protected:
    // These correctly override the base class virtual functions
    void validate(const PaymentRequest &request) override;
    void initiate(const PaymentRequest &request) override;
    void confirmation(const PaymentRequest &request) override;

public:
    // Constructor
    GatewayProxy(std::unique_ptr<Gateway> gateway, int retries = 3);

    // Override processPayment from base Gateway class
    bool processPayment(const PaymentRequest &request) override;
};

#endif
