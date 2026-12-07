#pragma once

#include <InputManager.h>

class TouchController {
public:

    void begin();

    void update();

    bool wasTapped(float& x, float& y);

private:

    InputManager input;
};
