#include "touch.h"

void TouchController::begin() {
    input.begin();
}

void TouchController::update() {
    input.update();
}

bool TouchController::wasTapped(float& x, float& y) {
    return input.wasTouchTap(x, y);
}
