/**
 * PaymentRequest : sender, receiver, amount, currency
 */

#ifndef PAYMENT_REQUEST_HPP
#define PAYMENT_REQUEST_HPP

#include <string>
using namespace std;

class PaymentRequest
{
public:
    string sender;
    string receiver;
    double amount;
    string currency;

    // Constructor
    PaymentRequest(const string &sender, const string &rec, double amount, const string &currency) : sender(sender), receiver(rec), amount(amount), currency(currency) {}
};

#endif