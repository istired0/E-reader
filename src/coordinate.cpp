#include "coordinate.h"

bool ReaderApp::handleAction(
    AppAction action,
    size_t value,
    size_t bookCount,
    size_t pageCount,
    const std::function<bool(size_t)>& openBook
) {
    switch (action) {

        case AppAction::SelectBook:

            if (!navigation.selectBook(value, bookCount)) {
                return false;
            }

            if (!openBook(navigation.selectedBook())) {
                return false;
            }

            navigation.openBook();
            return true;

        case AppAction::NextPage:

            return navigation.nextPage(pageCount);

        case AppAction::PreviousPage:

            return navigation.previousPage();

        case AppAction::BackToLibrary:
            navigation.backToLibrary();
            return true;
    }

    return false;
}

Screen ReaderApp::currentScreen() const {
    return navigation.currentScreen();
}

size_t ReaderApp::selectedBook() const {
    return navigation.selectedBook();
}

size_t ReaderApp::currentPage() const {
    return navigation.currentPage();
}
