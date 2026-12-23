#include "item_management.h"

#include <algorithm>
#include <cctype>
#include <iostream>
#include <limits>
#include <sstream>
#include <string>
#include <vector>

#include "menu.h"

namespace {

bool readLine(const std::string& prompt, std::string& value, bool firstField = false) {
    std::cout << prompt;
    if (firstField) {
        std::cin >> std::ws;
    }

    if (!std::getline(std::cin, value)) {
        std::cout << "\nInput ended before the operation could be completed.\n";
        return false;
    }

    if (std::all_of(value.begin(), value.end(), [](unsigned char character) {
            return std::isspace(character);
        })) {
        std::cout << "This field cannot be empty.\n";
        return false;
    }

    return true;
}

bool readItemDetails(Item& item) {
    return readLine("Enter item name: ", item.name, true)
        && readLine("Enter category: ", item.category)
        && readLine("Enter location: ", item.location)
        && readLine("Enter description: ", item.description);
}

bool assignNextId(const std::vector<Item>& items, int& nextId) {
    nextId = 1;
    for (const Item& item : items) {
        if (item.id == std::numeric_limits<int>::max()) {
            std::cout << "Cannot add an item because the ID range is exhausted.\n";
            return false;
        }
        if (item.id >= nextId) {
            nextId = item.id + 1;
        }
    }
    return true;
}

std::string lowercase(std::string value) {
    std::transform(value.begin(), value.end(), value.begin(), [](unsigned char character) {
        return static_cast<char>(std::tolower(character));
    });
    return value;
}

bool containsText(const Item& item, const std::string& query) {
    const std::string searchText = lowercase(query);
    return lowercase(item.name).find(searchText) != std::string::npos
        || lowercase(item.category).find(searchText) != std::string::npos
        || lowercase(item.location).find(searchText) != std::string::npos
        || lowercase(item.description).find(searchText) != std::string::npos
        || lowercase(item.status).find(searchText) != std::string::npos;
}

bool parseId(const std::string& value, int& id) {
    std::istringstream input(value);
    if (!(input >> id)) {
        return false;
    }
    input >> std::ws;
    return input.eof();
}

void addItem(std::vector<Item>& items, const std::string& status) {
    Item item;
    if (!assignNextId(items, item.id) || !readItemDetails(item)) {
        return;
    }

    item.status = status;
    items.push_back(item);
    std::cout << "Item added successfully with ID " << item.id << ".\n";
}

}

void addLostItem(std::vector<Item>& items) {
    std::cout << "\nReport a lost item\n";
    addItem(items, "Lost");
}

void addFoundItem(std::vector<Item>& items) {
    std::cout << "\nReport a found item\n";
    addItem(items, "Found");
}

void searchItems(const std::vector<Item>& items) {
    if (items.empty()) {
        std::cout << "There are no items to search.\n";
        return;
    }

    std::string query;
    if (!readLine("Enter a search term: ", query, true)) {
        return;
    }

    std::vector<Item> matches;
    for (const Item& item : items) {
        if (containsText(item, query)) {
            matches.push_back(item);
        }
    }

    if (matches.empty()) {
        std::cout << "No items matched your search.\n";
        return;
    }

    std::cout << "\nSearch results:\n";
    viewAllItems(matches);
}

void filterByCategory(const std::vector<Item>& items) {
    if (items.empty()) {
        std::cout << "There are no items to filter.\n";
        return;
    }

    std::string category;
    if (!readLine("Enter a category: ", category, true)) {
        return;
    }

    const std::string target = lowercase(category);
    std::vector<Item> matches;
    for (const Item& item : items) {
        if (lowercase(item.category) == target) {
            matches.push_back(item);
        }
    }

    if (matches.empty()) {
        std::cout << "No items were found in that category.\n";
        return;
    }

    std::cout << "\nItems in category \"" << category << "\":\n";
    viewAllItems(matches);
}

void markAsReturned(std::vector<Item>& items) {
    if (items.empty()) {
        std::cout << "There are no items to mark as returned.\n";
        return;
    }

    std::string input;
    if (!readLine("Enter the ID of the returned item: ", input, true)) {
        return;
    }

    int id;
    if (!parseId(input, id)) {
        std::cout << "Invalid item ID. Please enter a whole number.\n";
        return;
    }

    for (Item& item : items) {
        if (item.id == id) {
            if (lowercase(item.status) == "returned") {
                std::cout << "That item has already been returned.\n";
                return;
            }
            item.status = "Returned";
            std::cout << "Item " << item.id << " marked as returned.\n";
            return;
        }
    }

    std::cout << "No item was found with ID " << id << ".\n";
}
