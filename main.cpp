#include <iostream>
#include "Drinks.h"
#include "CategoryTree.h"
using namespace std;

int main() {
    CategoryTree vending;

    // Add categories
    vending.addCategory("Water");
    vending.addCategory("Softdrinks");
    vending.addCategory("Juice");

    //drinks.....ok lang mt nu kayat mo pagbalinen a fuctions etoy kn ag add ti menu
    vending.search(vending.root, "Water")->stock.enqueue({"Wilkins",15});
    vending.search(vending.root, "Water")->stock.enqueue({"Summit", 12});

    vending.search(vending.root, "Softdrinks")->stock.enqueue({"Coke", 25});
    vending.search(vending.root, "Softdrinks")->stock.enqueue({"Sprite", 23});
    vending.search(vending.root, "Softdrinks")->stock.enqueue({"Royal", 22});

    vending.search(vending.root, "Juice")->stock.enqueue({"Mango Juice", 30});
    vending.search(vending.root, "Juice")->stock.enqueue({"Apple Juice", 30});

    int mainChoice, brandChoice;
    string categoryChoice;

    do {
        cout << "\n========== VENDING MACHINE ==========\n";
        cout << "1. Water" << endl;
        cout << "2. Softdrinks" << endl;
        cout << "3. Juice" << endl;
        cout << "4. Show All Stocks" << endl;
        cout << "5. Exit" << endl;
        cout << "Choose category: ";
        cin >> mainChoice;

        if (mainChoice == 1) categoryChoice = "Water";
        else if (mainChoice == 2) categoryChoice = "Softdrinks";
        else if (mainChoice == 3) categoryChoice = "Juice";
        
        // BUYING PROCESS
        if (mainChoice >= 1 && mainChoice <= 3) {
            CatNode* cat = vending.search(vending.root, categoryChoice);

            cout << "\nAvailable " << categoryChoice << ": " << endl;
            cat->stock.showStock();

            cout << "Choose drink number to buy: ";
            cin >> brandChoice;

            Product bought = cat->stock.buyByIndex(brandChoice);

            if (bought.name == "NONE") {
                cout << "\nInvalid choice or OUT OF STOCK.\n";
            } else {
                cout << "\nYou bought: " << bought.name
                     << " (?" << bought.price << ") " << endl;
            }
        }

        else if (mainChoice == 4) {
            cout << "\n===== STOCKS =====\n";
            vending.display(vending.root);
        }

    } while (mainChoice != 5);

    cout << "Thank you for using the machine!" << endl;
    return 0;
}
