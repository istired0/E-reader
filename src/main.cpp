#include <Arduino.h>
#include <BoardConfig.h>
#include "renderer.h"
#include "storage.h"
#include "displaycontrol.h"
#include "touch.h"
#include "coordinate.h"

BookManager bookManager;
ReaderApp app;
DisplayController display;
TouchController touch;

void drawScreen() {
    if (app.currentScreen() == Screen::Reader) {
        ReaderRenderer::reader(
            display.target(),
            bookManager.books(),
            bookManager.pages(),
            static_cast<int>(app.selectedBook()),
            static_cast<int>(app.currentPage())
        );
    } else {
        ReaderRenderer::library(
            display.target(),
            bookManager.books(),
            static_cast<int>(app.selectedBook())
        );
    }

    display.refresh();
}

void setup() {
    Serial.begin(115200);

    BoardConfig::holdPowerRails();

    if (!bookManager.begin()) {
        Serial.println("Storage initialization failed!");
    }

    BoardConfig::releaseSdRail();

    display.begin();
    touch.begin();

    drawScreen();
}

void loop() {
    touch.update();

    float x;
    float y;

    if (!touch.wasTapped(x, y)) {
        return;
    }

    if (app.currentScreen() == Screen::Library) {
        if (y >= 0.15f && y <= 0.85f) {
            size_t tappedBook =
                static_cast<size_t>((y - 0.15f) / 0.0875f);

            if (app.handleAction(
                    AppAction::SelectBook,
                    tappedBook,
                    bookManager.books().size(),
                    bookManager.pages().size(),
                    [&](size_t index) {
                        return bookManager.openBook(index);
                    })) {
                drawScreen();
            }
        }
    } else {
        if (x < 0.12f && y < 0.15f) {
            if (app.handleAction(
                    AppAction::BackToLibrary, 0, 0, 0,
                    [](size_t) { return false; })) {
                drawScreen();
            }
        } else if (x >= 0.5f) {
            if (app.handleAction(
                    AppAction::NextPage, 0, 0,
                    bookManager.pages().size(),
                    [](size_t) { return false; })) {
                drawScreen();
            }
        } else {
            if (app.handleAction(
                    AppAction::PreviousPage, 0, 0, 0,
                    [](size_t) { return false; })) {
                drawScreen();
            }
        }
    }
}
