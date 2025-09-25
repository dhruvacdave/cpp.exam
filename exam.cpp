#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

/* ------------------- Q1: Laptop Class ------------------- */
class Laptop {
private:
    string name;
    double price;
    string processor;

public:
    // Parameterized constructor
    Laptop(string n, double p, string pr) {
        name = n;
        price = p;
        processor = pr;
    }

    void display() {
        cout << "Laptop Name: " << name << ", Price: " << price << ", Processor: " << processor << endl;
    }
};

/* ------------------- Q2: BankAccount Class ------------------- */
class BankAccount {
private:
    string accountNumber;
    double balance;
    string ownerName;

public:
    BankAccount(string acc, string owner, double bal = 0) {
        accountNumber = acc;
        ownerName = owner;
        balance = bal;
    }

    void credit(double amount) {
        balance += amount;
    }

    void debit(double amount) {
        if (amount <= balance) balance -= amount;
        else cout << "Insufficient Balance!" << endl;
    }

    void displayBalance() {
        cout << "Account: " << accountNumber << ", Owner: " << ownerName 
             << ", Balance: " << balance << endl;
    }
};

/* ------------------- Q3: Shape Base Class ------------------- */
class Shape {
protected:
    string color;
    double area;

public:
    void setColor(string c) { color = c; }
    string getColor() { return color; }

    virtual void calculateArea() = 0; // Abstraction
    virtual void displayDetails() = 0; // For polymorphism
};

class Circle : public Shape {
private:
    double radius;

public:
    Circle(double r, string c) {
        radius = r;
        color = c;
    }

    void calculateArea() {
        area = 3.14 * radius * radius;
    }

    void displayDetails() {
        calculateArea();
        cout << "Circle | Color: " << color << " | Area: " << area << endl;
    }
};

class Rectangle : public Shape {
private:
    double length, width;

public:
    Rectangle(double l, double w, string c) {
        length = l;
        width = w;
        color = c;
    }

    void calculateArea() {
        area = length * width;
    }

    void displayDetails() {
        calculateArea();
        cout << "Rectangle | Color: " << color << " | Area: " << area << endl;
    }
};

/* ------------------- Q5: Vehicle Abstract Class ------------------- */
class Vehicle {
public:
    virtual void startEngine() = 0;
    virtual void drive() = 0;
    virtual ~Vehicle() {}
};

class Car : public Vehicle {
public:
    void startEngine() {
        cout << "Car engine started!" << endl;
    }
    void drive() {
        cout << "Car is driving!" << endl;
    }
};

class Bike : public Vehicle {
public:
    void startEngine() {
        cout << "Bike engine started!" << endl;
    }
    void drive() {
        cout << "Bike is driving!" << endl;
    }
};

/* ------------------- Main Function ------------------- */
int main() {
    cout << "---- Q1: Laptop ----" << endl;
    Laptop l1("Dell", 55000, "i7");
    Laptop l2("HP", 45000, "Ryzen 5");
    l1.display();
    l2.display();

    cout << "\n---- Q2: Bank Account ----" << endl;
    BankAccount b1("ACC123", "Alice", 1000);
    b1.credit(500);
    b1.debit(300);
    b1.displayBalance();

    cout << "\n---- Q3 & Q4: Shapes ----" << endl;
    Shape* shapes[2];
    shapes[0] = new Circle(5, "Red");
    shapes[1] = new Rectangle(4, 6, "Blue");

    for (int i = 0; i < 2; i++) {
        shapes[i]->displayDetails();
    }

    cout << "\n---- Q5: Vehicles ----" << endl;
    Vehicle* vehicles[2];
    vehicles[0] = new Car();
    vehicles[1] = new Bike();

    for (int i = 0; i < 2; i++) {
        vehicles[i]->startEngine();
        vehicles[i]->drive();
    }

    // Cleanup
    for (int i = 0; i < 2; i++) delete shapes[i];
    for (int i = 0; i < 2; i++) delete vehicles[i];

    return 0;
}