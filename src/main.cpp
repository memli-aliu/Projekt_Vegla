#include <iostream>
#include "menu.h"

using namespace std;

int main() {

    int choice;

    do {
        showMenu();

        cin >> choice;

        switch (choice) {

            case 1:
                cout << "\nReport Lost Item selected.\n";
                break;

            case 2:
                cout << "\nReport Found Item selected.\n";
                break;

            case 3:
                cout << "\nView All Items selected.\n";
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
                cout << "\nInvalid option! Please try again.\n";
        }

    } while (choice != 7);

    return 0;
}