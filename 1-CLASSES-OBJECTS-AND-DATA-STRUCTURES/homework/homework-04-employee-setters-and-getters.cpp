#include <iostream>
#include <string>

using namespace std;

/*
    Exercise: Employee Management System

    You are tasked with creating an employee management system for a company. 
    Each employee has a name, age, position, and salary. 
    Your goal is to implement a class called Employee that encapsulates 
    these attributes and provides appropriate setters and getters.

    Your task is to create a C++ class called Employee with the following specifications:

    1. Private member variables:
        name (string): Holds the name of the employee.
        age (int): Holds the age of the employee.
        position (string): Holds the position/title of the employee.
        salary (double): Holds the salary of the employee.
    
    2. Public member functions:
        setName(const string& name): Sets the name of the employee.
        setAge(int age): Sets the age of the employee.
        setPosition(const string& position): Sets the position of the employee.
        setSalary(double salary): Sets the salary of the employee.
        getName() const: Returns the name of the employee.
        getAge() const: Returns the age of the employee.
        getPosition() const: Returns the position of the employee.
        getSalary() const: Returns the salary of the employee.
    
    Your implementation should allow external code to set and get the attributes of
    an Employee object using the appropriate setter and getter functions.

    Here's a code template to get you started:
*/

class Employee {
    // Properties
    // Private members
private:
    string name;
    int age;
    string position;
    double salary;

public:
    // TODO: Implement setters and getters
    Employee() {
        name = "";
        age = 0;
        position = "";
        salary = 0.0;
    }

    // Setters
    void setName(const string &nameP) {
        name = nameP;
    }

    void setAge(int ageP) {
        age = ageP;
    }

    void setPosition(const string &positionP) {
        position = positionP;
    }

    void setSalary(double salaryP) {
        salary = salaryP;
    }

    // Getters
    string getName() const {
        return name;
    }

    int getAge() const{
        return age;
    }

    string getPosition() const {
        return position;
    }

    double getSalary() const {
        return salary;
    }


};


int main() {

    // TODO: Test the Employee class by creating an object, setting attributes, and getting attribute values

    Employee employee;
    employee.setName("John Doe");
    employee.setAge(30);
    employee.setPosition("Software Engineer");
    employee.setSalary(1000.0);

    cout << "Name: " << employee.getName() << endl;
    cout << "Age: " << employee.getAge() << endl;
    cout << "Position: " << employee.getPosition() << endl;
    cout << "Salary: " << employee.getSalary() << endl;

    return 0;
}

