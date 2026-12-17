#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

/*
    Exercise: Bank Account Management System

    You need to implement a simple bank account management system using encapsulation. 
    The system should have the following features:

    1. Each account should have a unique account number, holder name, and balance.
    2. The balance should not be directly accessible from outside the class.
    3. The account holder should be able to deposit and withdraw funds.
    4. The account holder should be able to check their account balance.
    
    Your task is to create a C++ class called BankAccount that encapsulates the above features. 
    Here's a code template to get you started:
*/

class BankAccount {
    private:
        // Private member variables
        int accountNumber;
        string holderName;
        double balance;

    public:
        // Constructor
        BankAccount(int accountNumberP, const string &holderNameP, double initialBalance) {
            // TODO: Initialize member variables
            accountNumber = accountNumberP;
            holderName = holderNameP;
            balance = initialBalance;
        }

        // Member functions
        // TODO: Implement member functions for deposit, withdraw, and check balance


        // Setters
        void setAccountNumber(const int &accountNumberP) {
            accountNumber = accountNumberP;
        }


        void setHolderName(const string &holderNameP) {
            holderName = holderNameP;
        }

        void setBalance(const double &balanceP) {
            if (balanceP > 0) {
                balance = balanceP;
            } else {
                cout << "Invalid balance!" << endl;
            }
        }

        // Getters
        int getAccountNumber() const {
            return accountNumber;
        }

        string getHolderName() const {
            return holderName;
        }


        // Behaviours - other methods
        void deposit(const string &holderNameP, const double &amount) {
            if (holderNameP != holderName) {
                cout << "Holder name does not have the same name!" << endl;
                return;
            }
            if (amount > 0) {
                balance += amount;
            } else {
                cout << "Invalid amount!" << endl;
            }
        }

        void withdraw(const string &holderNameP, const double &amount) {
            if (holderNameP != holderName) {
                cout << "Holder name does not have the same name!" << endl;
                return;
            }
            if (amount > 0 && amount <= balance) {
                balance -= amount;
            } else {
                cout << "Invalid withdrawal amount or insufficient balance!" << endl;
            }
        }

        void checkBalance(const string &holderNameP) const {
            if (holderNameP == holderName) {
                cout << "Your balance: " << std::fixed << std::setprecision(2) << balance << endl;
            } else {
                cout << "Invalid holder name!" << endl;
            }
        }



};



int main() {

    // TODO: Create an instance of the BankAccount class
    // TODO: Test the deposit, withdraw, and check balance operations

    BankAccount bankAccount(1234567890, "Valeh Huseynov" , 100.0);
    bankAccount.checkBalance("Valeh Huseynov");

    bankAccount.deposit("Valeh Huseynov", 239.2);
    bankAccount.checkBalance("Valeh Huseynov");

    bankAccount.withdraw("Valeh Huseynov", 152.6);
    bankAccount.checkBalance("Valeh Huseynov");

    bankAccount.deposit("Valeh Huseynov2", 101.23);
    bankAccount.checkBalance("Valeh Huseynov");

    bankAccount.withdraw("Valeh Huseynov2", 101.32);
    bankAccount.checkBalance("Valeh Huseynov");

    bankAccount.checkBalance("Valeh Huseynov 2");

    /*
        You need to complete the implementation of the BankAccount class by:

        1. Initializing the member variables in the constructor.
        2. Implementing member functions for deposit, withdraw, and check balance.
        3. Testing the functionality of your class in the main function by creating an instance 
        of BankAccount and performing deposit, withdrawal, and balance checks.
        
        Remember to enforce encapsulation by keeping the member variables private and providing public member functions to access and modify them.

        This exercise will help you practice encapsulation and understand how to hide 
        implementation details while exposing a controlled interface to the users of your class!
    */

    return 0;
}

