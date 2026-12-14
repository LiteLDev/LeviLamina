#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class RectangleArea;
#endif
// clang-format on

class KeyboardLayout {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::glm::vec2 moveRootForKeyboard(
        ::glm::vec2 const&     rootPos,
        float                  keyboardHeight,
        float                  screenHeight,
        ::RectangleArea const& desiredTextArea,
        ::RectangleArea const& fallbackTextArea
    );
#endif
    // NOLINTEND
};
