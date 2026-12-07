#pragma once

#include <Arduino.h>
#include <SDCardManager.h>

#include <string>
#include <vector>
#include <cstddef>

struct Book {
    std::string name;
};

class BookManager {
public:

    bool begin();

    bool openBook(size_t index);

    const std::vector<Book>& books() const;
    const std::vector<std::string>& pages() const;

private:

    SDCardManager& sd = SDCardManager::getInstance();

    std::vector<Book> bookList;
    std::vector<std::string> bookPages;

    void loadBooks();
    void paginate(const String& content);
};
