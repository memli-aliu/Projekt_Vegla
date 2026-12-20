#ifndef ITEM_H
#define ITEM_H

#include <string>
using namespace std;

struct Item {
    int id;
    string name;
    string category;
    string location;
    string description;
    string status;
};

#endif