#ifndef ITEM_H
#define ITEM_H

#include <string>

struct Item {
    int id;
    std::string name;
    std::string category;
    std::string location;
    std::string description;
    std::string status;
};

#endif

