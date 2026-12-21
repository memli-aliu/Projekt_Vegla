#ifndef STORAGE_H
#define STORAGE_H

#include <string>
#include <vector>
#include "item.h"

bool loadItems(std::vector<Item>& items, const std::string& filename);
bool saveItems(const std::vector<Item>& items, const std::string& filename);

#endif
