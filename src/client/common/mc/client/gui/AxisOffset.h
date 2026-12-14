#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/LayoutAxisOperation.h"
#include "mc/client/gui/LayoutAxisType.h"

namespace ui {

struct AxisOffset {
public:
    // member variables
    // NOLINTBEGIN
    ::ui::LayoutAxisType      type;
    float                     value;
    ::ui::LayoutAxisOperation operation;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI AxisOffset(::ui::LayoutAxisType aType, float aValue, ::ui::LayoutAxisOperation aOperation);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AxisOffset() = default;

#if defined(LL_PLAT_C)
    AxisOffset(::ui::LayoutAxisType aType, float aValue, ::ui::LayoutAxisOperation aOperation);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ui::LayoutAxisType aType, float aValue, ::ui::LayoutAxisOperation aOperation);
#endif
    // NOLINTEND
};

} // namespace ui
