#include "displaycontrol.h"

void DisplayController::begin() {
    display.begin();

    drawTarget.emplace(
        display.getFrameBuffer(),
        display.getDisplayWidth(),
        display.getDisplayHeight(),
        display.getDisplayWidthBytes(),
        freeink::ui::Orientation::LandscapeCounterClockwise
    );
}

void DisplayController::refresh() {
    display.displayBuffer(EInkDisplay::FULL_REFRESH);
}

freeink::ui::DisplayTarget& DisplayController::target() {
    return *drawTarget;
}
