#include <iostream>
#include <vector>
#include <limits>
#include "menu.h"
#include "item.h"

using namespace std;

int main() {

    int choice;
    vector<Item> items;

    do {
        showMenu();

        if (!(cin >> choice)) {
            cout << "\nInvalid input! Please enter a number.\n";

            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            continue;
        }

        switch (choice) {

            case 1:
                cout << "\nReport Lost Item selected.\n";
                break;

            case 2:
                cout << "\nReport Found Item selected.\n";
                break;

            case 3:
                viewAllItems(items);
                break;

            case 4:
                cout << "\nSearch Items selected.\n";
                break;

            case 5:
                cout << "\nFilter by Category selected.\n";
                break;

            case 6:
                cout << "\nMark Item as Returned selected.\n";
                break;

            case 7:
                cout << "\nThank you for using Lost & Found System!\n";
                break;

            default:
                cout << "\nInvalid option! Please choose between 1 and 7.\n";
        }

    } while (choice != 7);

    return 0;
}