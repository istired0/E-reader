#include "storage.h"

#include <sstream>

bool BookManager::begin() {
    if (!sd.begin()) {
        return false;
    }

    loadBooks();
    return true;
}

void BookManager::loadBooks() {
    bookList.clear();

    std::vector<String> files = sd.listFiles("/");

    for (String filename : files) {

        String extension = filename;
        extension.toLowerCase();

        if (extension.endsWith(".txt")) {
            bookList.push_back({filename.c_str()});
        }
    }

    Serial.printf("Found %u books\n",
                  static_cast<unsigned>(bookList.size()));
}

bool BookManager::openBook(size_t index) {
    if (index >= bookList.size()) {
        return false;
    }

    std::string path = "/" + bookList[index].name;

    String content = sd.readFile(path.c_str());

    if (content.length() == 0) {
        Serial.println("Could not read book!");
        return false;
    }

    content.replace("\xE2\x80\x99", "'");

    paginate(content);

    Serial.printf("Loaded %u pages\n",
                  static_cast<unsigned>(bookPages.size()));

    return !bookPages.empty();
}

void BookManager::paginate(const String& content) {
    bookPages.clear();

    std::istringstream input(content.c_str());

    std::string line;
    std::string page;

    int lineCount = 0;

    const int maxCharacters = 75;
    const int linesPerPage = 16;

    while (std::getline(input, line)) {

        while (line.length() > maxCharacters) {
            size_t split = line.rfind(' ', maxCharacters);

            if (split == std::string::npos || split == 0) {
                split = maxCharacters;
            }

            page += line.substr(0, split) + "\n";
            line.erase(0, split);

            if (!line.empty() && line[0] == ' ') {
                line.erase(0, 1);
            }

            lineCount++;

            if (lineCount >= linesPerPage) {
                bookPages.push_back(page);
                page.clear();
                lineCount = 0;
            }
        }

        page += line + "\n";
        lineCount++;

        if (lineCount >= linesPerPage) {
            bookPages.push_back(page);
            page.clear();
            lineCount = 0;
        }
    }

    if (!page.empty()) {
        bookPages.push_back(page);
    }
}

const std::vector<Book>& BookManager::books() const {
    return bookList;
}

const std::vector<std::string>& BookManager::pages() const {
    return bookPages;
}
