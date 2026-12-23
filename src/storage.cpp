#include "storage.h"

#include <fstream>
#include <iomanip>
#include <sstream>
#include <utility>

// One item per line: positive integer ID followed by five quoted strings.
// std::quoted escapes quotes and backslashes within each string.
bool loadItems(std::vector<Item>& items, const std::string& filename) {
    std::ifstream file(filename);
    if (!file.is_open()) {
        return false;
    }

    std::vector<Item> loaded;
    std::string line;
    while (std::getline(file, line)) {
        std::istringstream row(line);
        Item item{};
        if (!(row >> item.id) || item.id <= 0) {
            return false;
        }
        std::string* fields[] = {&item.name, &item.category, &item.location,
                                 &item.description, &item.status};
        for (std::string* field : fields) {
            row >> std::ws;
            if (row.peek() != '"' || !(row >> std::quoted(*field))) {
                return false;
            }
        }
        row >> std::ws;
        if (!row.eof()) {
            return false;
        }
        loaded.push_back(std::move(item));
    }
    if (file.bad() || !file.eof()) {
        return false;
    }
    items = std::move(loaded);
    return true;
}

bool saveItems(const std::vector<Item>& items, const std::string& filename) {
    for (const Item& item : items) {
        if (item.id <= 0) {
            return false;
        }
        const std::string* fields[] = {&item.name, &item.category, &item.location,
                                       &item.description, &item.status};
        for (const std::string* field : fields) {
            if (field->find_first_of("\r\n") != std::string::npos) {
                return false;
            }
        }
    }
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
    file.close();
    return static_cast<bool>(file);
}
