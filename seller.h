#ifndef SELLER_H
#define SELLER_H

#include <string>
#include <vector>
#include "item.h"
using namespace std;

class Seller {
private:
    int id;
    string name;
    int bankaccountId;  
    vector<item> stock; 

public:
    Seller(int id, string name, int bankaccountId)
        : id(id), name(name), bankaccountId(bankaccountId) {}

    void addItem(const item& item) {
        stock.push_back(item);
    }
     void updateItemInStock(int itemId, const string& newname, int newquantity, double newprice) {
        for (auto& item : stock) {
            if (item.getId() == itemId) {
                item.updateitems(newname, newquantity, newprice);
                break; 
            }
        }
    }

    vector<item>& getStock() { return stock; }

};

#endif
