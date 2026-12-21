#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/LayoutAxisOffsetContainerType.h"

// auto generated forward declare list
// clang-format off
namespace ui { struct AxisOffset; }
// clang-format on

namespace ui {

struct AxisOffsetContainer {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ui::AxisOffset>     axisOffsets;
    ::ui::LayoutAxisOffsetContainerType containerType;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~AxisOffsetContainer();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AxisOffsetContainer() = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ui
