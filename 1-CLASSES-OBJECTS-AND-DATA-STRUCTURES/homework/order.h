//
// Created by Valeh Huseynov on 17.12.26.
//

#ifndef CPP_OOP_EXAMPLES_AND_EXERCISES_ORDER_H
#define CPP_OOP_EXAMPLES_AND_EXERCISES_ORDER_H

#include "product.h"

using namespace std;

class Order {
    // Member variables
private:
    int id;
    string customerName;
    vector<Product> products;

public:
    Order();
    Order(int, string);

    // Getters
    int getOrderID() const;
    string getCustomerName() const;
    vector<Product> getOrderedProducts() const;

    // Behaviours - other methods
    double calculateOrderTotal() const;
    void addProduct(Product);
};


// Implementation here
Order::Order(int idP,string customerNameP) {
    id = idP;
    customerName = customerNameP;
}

int Order::getOrderID() const {
    return id;
}

string Order::getCustomerName() const {
    return customerName;
}

vector<Product> Order::getOrderedProducts() const {
    return products;
}

void Order::addProduct(Product p) {
    products.push_back(p);
}

double Order::calculateOrderTotal() const {
    double total = 0;

    for (const Product &product : products) {
        total += product.getPrice();
    }

    return total;
}



#endif //CPP_OOP_EXAMPLES_AND_EXERCISES_ORDER_H
