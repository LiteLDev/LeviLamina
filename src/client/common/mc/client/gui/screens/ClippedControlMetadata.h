#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class UIControl;
struct RenderControlMetadata;
struct ScreenEvent;
// clang-format on

struct ClippedControlMetadata {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::RenderControlMetadata>        controlsToUpdate;
    ::std::vector<::std::shared_ptr<::UIControl>> clippedGrids;
    ::std::vector<::ScreenEvent>                  clipStateChangeEvents;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ClippedControlMetadata();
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
