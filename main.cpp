#include <iostream>
#include <vector>
#include <string>
#include "item.h"
using namespace std;


// Fungsi untuk menampilkan semua item
void displayItems(const vector<item>& items) {
    cout << "===== Daftar Item =====" << endl;
    for (const auto& item : items) {
        cout << "ID       : " << item.getId() << endl;
        cout << "Nama     : " << item.getName() << endl;
        cout << "Harga    : " << item.getPrice() << endl;
        cout << "Jumlah   : " << item.getQuantity() << endl;
        cout << "------------------------" << endl;
    }
}

int main() {
    vector<item> items;

    // Tambah item manual
    items.push_back(item(1, "Laptop", 15000000, 5));
    items.push_back(item(2, "Mouse", 250000, 20));
    items.push_back(item(3, "Keyboard", 500000, 10));

    // Tampilkan item
    displayItems(items);

    return 0;
}
