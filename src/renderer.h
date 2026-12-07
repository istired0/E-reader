#pragma once

#include <FreeInkUIDisplayTarget.h>
#include <string>
#include <sstream>
#include <cstdint>
#include "ReaderFont.h"
#include "BodyFont.h"

namespace ReaderRenderer {

using namespace freeink::ui;

inline void clear(DisplayTarget& draw) {
    draw.setFont(kReaderFont);

    draw.setFont(freeink::ui::FontId{1}, kBodyFont);
    draw.fill(
        Rect{0, 0, draw.logicalWidth(), draw.logicalHeight()},
        Paint::solid(Color::White)
    );
}

inline void text(
    DisplayTarget& draw,
    Rect area,
    const std::string& value,
    freeink::ui::FontId font = freeink::ui::FontId{0}
) {
    TextStyle style;
    style.maxLines = 1;
    style.font = font;

    draw.text(area, value.c_str(), style);
}

template <typename Books>
void library(DisplayTarget& draw, const Books& books, int selectedBook) {
    clear(draw);
    text(draw, Rect{30, 25, 420, 35}, "Library");

    draw.fill(
        Rect{25, 75, 430, 2},
        Paint::solid(Color::Black)
    );

    if (books.empty()) {
        text(draw, Rect{30, 120, 420, 30}, "No books found.");
        text(draw, Rect{30, 160, 420, 30},
             "Place .txt files in the books folder.");
        return;
    }

    for (size_t i = 0; i < books.size() && i < 9; ++i) {
        int y = 105 + static_cast<int>(i) * 65;

        if (static_cast<int>(i) == selectedBook) {
            draw.fill(
                Rect{25, static_cast<int16_t>(y - 5), 430, 52},
                Paint::solid(Color::Black)
            );
            draw.fill(
                Rect{27, static_cast<int16_t>(y - 3), 426, 48},
                Paint::solid(Color::White)
            );
        }
        text(
            draw,
            Rect{40, static_cast<int16_t>(y + 5), 400, 30},
            books[i].name
        );
        draw.fill(
            Rect{30, static_cast<int16_t>(y + 55), 420, 1},
            Paint::solid(Color::Black)
        );
    }
    if (books.size() == 1) {
        text(draw, Rect{30, 755, 420, 30}, "1 book");
    } else {
        text(
            draw,
            Rect{30, 755, 420, 30},
            std::to_string(books.size()) + " books",
            freeink::ui::FontId{1}
        );
    }

}

template <typename Books, typename Pages>
void reader(
    DisplayTarget& draw,
    const Books& books,
    const Pages& pages,
    int selectedBook,
    int currentPage
) {
    clear(draw);

    if (selectedBook < 0 ||
        selectedBook >= static_cast<int>(books.size()) ||
        currentPage < 0 ||
        currentPage >= static_cast<int>(pages.size())) {
        text(draw, Rect{30, 100, 420, 30}, "Unable to display page.");
        return;
    }

    std::istringstream input(pages[currentPage]);
    std::string line;

    int y = 45;
    const int lineHeight = 35;

    while (std::getline(input, line) && y < 740) {
        text(
            draw,
            Rect{35, static_cast<int16_t>(y), 410, 30},
            line
        );

        y += lineHeight;
    }

    draw.fill(
        Rect{25, 750, 430, 1},
        Paint::solid(Color::Black)
    );

    text(
        draw,
        Rect{25, 755, 430, 30},
        "Page " + std::to_string(currentPage + 1) +
        " / " + std::to_string(pages.size()),
        freeink::ui::FontId{1}
    );
}

}
