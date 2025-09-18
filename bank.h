#ifndef BANK_H
#define BANK_H

#include <vector>
#include "bankcustomer.h"
using namespace std;

class Bank {
private:
    vector<BankCustomer> accountOwner;

public:
    void addCustomer(const BankCustomer& customer) {
        accountOwner.push_back(customer);
    }

    vector<BankCustomer>& getCustomers() { return accountOwner; }
};

#endif
