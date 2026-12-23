#include <fstream>
#include <iostream>
#include <vector>
#include <limits>
#include "menu.h"
#include "item.h"
#include "item_management.h"
#include "storage.h"


using namespace std;

int main() {

    int choice;
    vector<Item> items;
    const string dataFile = "data/items.txt";

    // A missing file is a normal first run. A file that exists but will not load
    // must stop the program, or saving would overwrite it with an empty list.
    if (!loadItems(items, dataFile)) {
        if (ifstream(dataFile)) {
            cout << "Could not load " << dataFile
                 << ". Fix or move the file, then run again.\n";
            return 1;
        }
        cout << "No saved items found. Starting with an empty list.\n";
    }

    do {
        showMenu();

        if (!(cin >> choice)) {
            if (cin.eof()) {
                break;
            }

            cout << "\nInvalid input! Please enter a number.\n";

            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            continue;
        }

        switch (choice) {

            case 0: {
                char confirm = 'n';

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
                addLostItem(items);
                if (!saveItems(items, dataFile)) {
                    cout << "Could not save item data.\n";
                }
                break;

            case 2:
                addFoundItem(items);
                if (!saveItems(items, dataFile)) {
                    cout << "Could not save item data.\n";
                }
                break;

            case 3:
                viewAllItems(items);
                break;

            case 4:
                searchItems(items);
                break;

            case 5:
                filterByCategory(items);
                break;

            case 6:
                markAsReturned(items);
                if (!saveItems(items, dataFile)) {
                    cout << "Could not save item data.\n";
                }
                break;

            default:
                cout << "\nInvalid option! Please choose between 0 and 6.\n";
        }

    } while (choice != 0);

    // Save on exit as a final safeguard for changes made during the session.
    if (!saveItems(items, dataFile)) {
        cout << "Could not save item data before exit.\n";
    }

    return 0;
}



