//
// Created by Valeh Huseynov on 17.12.26.
//


#ifndef CPP_OOP_EXAMPLES_AND_EXERCISES_PRODUCT_H
#define CPP_OOP_EXAMPLES_AND_EXERCISES_PRODUCT_H
#include <string>

// Preview Product class
class Product {
    // Member variables
private:
    int id;
    std::string name;
    double price;

public:
    // Constructors
    Product();
    Product(int, std::string, double);

    // Getters
    int getId() const;
    std::string getProductName() const;
    double getPrice() const;
};


// Implementation here
Product::Product(int idP, std::string nameP, double priceP) {
    id = idP;
    name = nameP;
    price = priceP;
}

int Product::getId() const{
    return id;
}

std::string Product::getProductName() const {
    return name;
}

double Product::getPrice() const {
    return price;
}


#endif //CPP_OOP_EXAMPLES_AND_EXERCISES_PRODUCT_H
