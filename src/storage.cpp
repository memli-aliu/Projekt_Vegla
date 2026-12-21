#include "storage.h"

#include <fstream>
#include <iomanip>
#include <utility>

bool loadItems(std::vector<Item>& items, const std::string& filename) {
    std::ifstream file(filename);
    if (!file.is_open()) {
        return false;
    }

    std::vector<Item> loaded;
    Item item;
    while (file >> item.id >> std::quoted(item.name) >> std::quoted(item.category)
               >> std::quoted(item.location) >> std::quoted(item.description)
               >> std::quoted(item.status)) {
        loaded.push_back(item);
    }

    if (!file.eof()) {
        return false;
    }

    items = std::move(loaded);
    return true;
}

bool saveItems(const std::vector<Item>& items, const std::string& filename) {
    std::ofstream file(filename, std::ios::trunc);
    if (!file.is_open()) {
        return false;
    }

    for (const Item& item : items) {
        file << item.id << ' ' << std::quoted(item.name) << ' '
             << std::quoted(item.category) << ' ' << std::quoted(item.location) << ' '
             << std::quoted(item.description) << ' ' << std::quoted(item.status) << '\n';
        if (!file) {
            return false;
        }
    }

    file.flush();
    return static_cast<bool>(file);
}
