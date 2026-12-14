#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/CardinalDirection.h"
#include "mc/deps/input/RectangleArea.h"

// auto generated forward declare list
// clang-format off
class UIControl;
// clang-format on

struct SweepDescription {
public:
    // member variables
    // NOLINTBEGIN
    ::glm::vec2                    origin;
    ::glm::vec2                    dirOrigin;
    float                          halfAngleCos;
    ::ui::CardinalDirection        direction;
    ::std::shared_ptr<::UIControl> ignoreControl;
    bool                           canWrap;
    bool                           respectClipping;
    ::RectangleArea                controlBoundary;
    ::RectangleArea                sweepBoundary;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~SweepDescription();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
