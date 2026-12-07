#include "navigation.h"

bool NavigationController::selectBook(size_t index, size_t bookCount) {

    if (index >= bookCount) {
        return false;
    }

    selected = index;
    return true;
}

void NavigationController::openBook() {
    page = 0;
    screen = Screen::Reader;
}

bool NavigationController::nextPage(size_t pageCount) {

    if (screen != Screen::Reader) {
        return false;
    }

    if (page + 1 >= pageCount) {
        return false;
    }

    page++;
    return true;
}

bool NavigationController::previousPage() {

    if (screen != Screen::Reader || page == 0) {
        return false;
    }

    page--;
    return true;
}

void NavigationController::backToLibrary() {
    screen = Screen::Library;
}

Screen NavigationController::currentScreen() const {
    return screen;
}

size_t NavigationController::selectedBook() const {
    return selected;
}

size_t NavigationController::currentPage() const {
    return page;
}
