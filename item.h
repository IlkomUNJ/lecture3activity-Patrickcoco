#ifndef ITEM_H
#define ITEM_H

#include <string>
using namespace std;

class item {
private:
    int id;
    string name;
    int quantity;
    double price;

public:
    // constructor
    item(int id, string name, int quantity, double price)
        : id(id), name(name), quantity(quantity), price(price) {}

    // getter
    int getId() const { return id; }
    string getName() const { return name; }
    int getQuantity() const { return quantity; }
    double getPrice() const { return price; }

    // update method
    void updateitems(string newName = "", int newQuantity = -1, double newPrice = -1) {
        if (newName != "") this->name = newName;
        if (newQuantity >= 0) this->quantity = newQuantity;
        if (newPrice >= 0) this->price = newPrice;
    }
};

#endif
