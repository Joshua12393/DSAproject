#ifndef DRINKS_H
#define DRINKS_H

#include <iostream>
using namespace std;

struct Product {
    string name;
    double price;
};

class Drinks {
private:    
    Product arr[20];
    int front, rear;

public:
    Drinks();
    bool isFull();
    bool isEmpty();
    void enqueue(Product p);
    void showStock();
    Product buyByIndex(int choice);
};

#endif