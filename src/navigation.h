#pragma once

#include <cstddef>

enum class Screen {
    Library,
    Reader
};

class NavigationController {
public:

    bool selectBook(size_t index, size_t bookCount);

    void openBook();

    bool nextPage(size_t pageCount);

    bool previousPage();

    void backToLibrary();

    Screen currentScreen() const;
    size_t selectedBook() const;
    size_t currentPage() const;

private:

    Screen screen = Screen::Library;
    size_t selected = 0;
    size_t page = 0;
};
