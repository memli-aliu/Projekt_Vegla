#ifndef ITEM_MANAGEMENT_H
#define ITEM_MANAGEMENT_H

#include <vector>
#include "item.h"

void addLostItem(std::vector<Item>& items);
void addFoundItem(std::vector<Item>& items);
void searchItems(const std::vector<Item>& items);
void filterByCategory(const std::vector<Item>& items);
void markAsReturned(std::vector<Item>& items);

#endif
