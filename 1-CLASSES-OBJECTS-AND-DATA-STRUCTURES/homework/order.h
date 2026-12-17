//
// Created by Valeh Huseynov on 17.12.26.
//

#ifndef CPP_OOP_EXAMPLES_AND_EXERCISES_ORDER_H
#define CPP_OOP_EXAMPLES_AND_EXERCISES_ORDER_H
#include <string>
#include <vector>
#include "product.h"

class Order {
    // Member variables
private:
    int id;
    std::string customerName;
    std::vector<Product> products;

public:
    Order();
    Order(int, std::string);

    // Getters
    int getOrderID() const;
    std::string getCustomerName() const;
    std::vector<Product> getOrderedProducts() const;

    // Behaviours - other methods
    double calculateOrderTotal() const;
    void addProduct(Product);
};


// Implementation here
Order::Order(int idP,std::string customerNameP) {
    id = idP;
    customerName = customerNameP;
}

int Order::getOrderID() const {
    return id;
}

std::string Order::getCustomerName() const {
    return customerName;
}

std::vector<Product> Order::getOrderedProducts() const {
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
