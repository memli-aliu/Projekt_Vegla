#include <iostream>
#include "menu.h"

using namespace std;

void showMenu() {
    cout << "\n";
    cout << "========================================\n";
    cout << "           LOST & FOUND SYSTEM          \n";
    cout << "          University Management         \n";
    cout << "========================================\n";

    cout << "  1. Report Lost Item\n";
    cout << "  2. Report Found Item\n";
    cout << "  3. View All Items\n";
    cout << "  4. Search Items\n";
    cout << "  5. Filter by Category\n";
    cout << "  6. Mark Item as Returned\n";
    cout << "  7. Exit\n";

    cout << "========================================\n";
    cout << "  Enter your choice: ";
}