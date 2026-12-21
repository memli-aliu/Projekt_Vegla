#include <iostream>
#include <vector>
#include "item.h"
#include "storage.h"

using namespace std;

int main() {

    vector<Item> items;

    loadItems(items);

    // Ketu thirret menuja e programit

    saveItems(items);

    return 0;
}