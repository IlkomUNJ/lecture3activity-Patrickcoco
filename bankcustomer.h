#ifndef BANKCUSTOMER_H
#define BANKCUSTOMER_H

#include <string>
using namespace std;

class BankCustomer {
private:
    int id;
    string name;
    double saving;

public:
    BankCustomer(int id, string name, double saving)
        : id(id), name(name), saving(saving) {}

    int getId() const { return id; }
    string getName() const { return name; }
    double getSaving() const { return saving; }
};

#endif
