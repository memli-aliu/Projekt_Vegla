
#include <iostream>
#include <vector>
#include "item.h"
#include "storage.h"

using namespace std;

int main() {

    vector<Item> items;

    string dataFile = "data/items.txt";

    // Ngarkimi i artikujve nga fajlli
    loadItems items, dataFile;

    // Ketu thirret menuja e programit

    // Ruajtja e artikujve ne fajll
    saveItemsitems, dataFile;

    return 0;
}