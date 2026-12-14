#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/interface/ScreenPhase.h"

namespace OreUI {

struct ScreenPerformanceSnapshot {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::ScreenPhase                        lastPhase;
    ::std::optional<::std::chrono::nanoseconds> lastFrameTime;
    ::std::optional<::std::chrono::nanoseconds> lastAdvanceDuration;
    ::std::optional<::std::chrono::nanoseconds> meaningfulPaintWithRendering;
    // NOLINTEND
};

} // namespace OreUI
