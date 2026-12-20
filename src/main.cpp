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

            case 0: {
                char confirm;

                cout << "\nAre you sure you want to exit? (y/n): ";
                cin >> confirm;

                if (confirm == 'y' || confirm == 'Y') {
                cout << "\nThank you for using Lost & Found System!\n";
                choice = 0;
                }
                else {
                    choice = -1;
                }

                break;
            }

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

            default:
                cout << "\nInvalid option! Please choose between 0 and 6.\n";
        }

    } while (choice != 0);

    return 0;
}