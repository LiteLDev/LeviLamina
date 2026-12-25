#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/BatchClippingState.h"
#include "mc/client/gui/screens/BatchVisualState.h"

// auto generated forward declare list
// clang-format off
class UIControl;
// clang-format on

struct RenderControlMetadata {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::UIControl> control;
    ::BatchClippingState           clippingState;
    ::BatchVisualState             visualState;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~RenderControlMetadata();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
