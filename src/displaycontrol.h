#pragma once

#include <EInkDisplay.h>
#include <FreeInkUIDisplayTarget.h>
#include <optional>

class DisplayController {
public:

    void begin();

    void refresh();

    freeink::ui::DisplayTarget& target();

private:

    EInkDisplay display{13, 14, 15, 16, 17, 18};

    std::optional<freeink::ui::DisplayTarget> drawTarget;
};
