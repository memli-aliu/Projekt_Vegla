#include <iostream>
#include "menu.h"

using namespace std;

void showMenu() {
    cout << "\n";
    cout << "========================================\n";
    cout << "           LOST & FOUND SYSTEM          \n";
    cout << "          University Management         \n";
    cout << "========================================\n";

    cout << "  0. Exit\n";
    cout << "  1. Report Lost Item\n";
    cout << "  2. Report Found Item\n";
    cout << "  3. View All Items\n";
    cout << "  4. Search Items\n";
    cout << "  5. Filter by Category\n";
    cout << "  6. Mark Item as Returned\n";

    cout << "========================================\n";
    cout << "  Enter your choice: ";
}

void viewAllItems(const vector<Item>& items) {

    cout << "\n";
    cout << "============================================================\n";
    cout << "                     REGISTERED ITEMS                       \n";
    cout << "============================================================\n";

    if (items.empty()) {
        cout << "There are currently no registered items.\n";
        cout << "============================================================\n";
        return;
    }

    for (const Item& item : items) {

        cout << "\nItem ID: " << item.id << endl;
        cout << "Name: " << item.name << endl;
        cout << "Category: " << item.category << endl;
        cout << "Location: " << item.location << endl;
        cout << "Description: " << item.description << endl;
        cout << "Status: " << item.status << endl;

        cout << "------------------------------------------------------------\n";
    }

    cout << "Total registered items: " << items.size() << endl;
    cout << "============================================================\n";
}
