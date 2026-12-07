#pragma once

#include "navigation.h"

#include <cstddef>
#include <functional>

enum class AppAction {
    SelectBook,
    NextPage,
    PreviousPage,
    BackToLibrary
};

class ReaderApp {
public:

    bool handleAction(
        AppAction action,
        size_t value,
        size_t bookCount,
        size_t pageCount,
        const std::function<bool(size_t)>& openBook
    );

    Screen currentScreen() const;
    size_t selectedBook() const;
    size_t currentPage() const;

private:

    NavigationController navigation;
};
