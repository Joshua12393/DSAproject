#include "Drinks.h"

Drinks::Drinks() {
    front = rear = -1;
}

bool Drinks::isFull() {
    return rear == 19;
}

bool Drinks::isEmpty() {
    return front == -1;
}

void Drinks::enqueue(Product p) {
    if (isFull()) return;
    if (front == -1) front = 0;
    arr[++rear] = p;
}

void Drinks::showStock() {
    if (isEmpty()) {
        cout << "   OUT OF STOCK\n";
        return;
    }

    int index = 1;
        for (int i = front; i <= rear; i++) {
            cout << "   " << index++ << ". " << arr[i].name
            << " (?" << arr[i].price << ")\n";
        }
}

Product Drinks::buyByIndex(int choice) {
    if (isEmpty()) {
        Product temp;
        temp.name = "NONE";
        temp.price = 0;
        return temp;
    }

    int idx = front + (choice - 1);
    if (idx < front || idx > rear) {
        Product p;
        p.name = "NONE";
        p.price = 0;
        return p;
    }

    Product buy = arr[idx];

        // shift elements left
    for (int i = idx; i < rear; i++) {
        arr[i] = arr[i + 1];
    }    

    rear--;
    if (rear < front) front = rear = -1;

    return buy;
}