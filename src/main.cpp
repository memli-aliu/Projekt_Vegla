#include <iostream>
#include <vector>
#include <limits>
#include "menu.h"
#include "item.h"

// Integration contract for Person 2 (item management).
// These functions operate on the shared collection so the menu and storage
// layer always see the same items. Keep these declarations in item_management.h
// when that module is added.
void reportLostItem(std::vector<Item>& items);
void reportFoundItem(std::vector<Item>& items);
void searchItems(const std::vector<Item>& items);
void filterItemsByCategory(const std::vector<Item>& items);
void markItemAsReturned(std::vector<Item>& items);

// Integration contract for Person 3 (storage). The storage module should
// load/save this same vector and use the agreed data/items.txt path.
bool loadItems(std::vector<Item>& items, const std::string& filename);
bool saveItems(const std::vector<Item>& items, const std::string& filename);

using namespace std;

int main() {

    int choice;
    vector<Item> items;
    const string dataFile = "data/items.txt";

    // Load once before the menu; preserve in-memory operation if the file is
    // missing or unreadable (for example, on the first run).
    if (!loadItems(items, dataFile)) {
        cout << "Could not load saved items. Starting with an empty list.\n";
    }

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
                reportLostItem(items);
                if (!saveItems(items, dataFile)) {
                    cout << "Could not save item data.\n";
                }
                break;

            case 2:
                reportFoundItem(items);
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
                filterItemsByCategory(items);
                break;

            case 6:
                markItemAsReturned(items);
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
