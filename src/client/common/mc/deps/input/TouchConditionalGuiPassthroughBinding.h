#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct TouchConditionalGuiPassthroughBinding {
public:
    // member variables
    // NOLINTBEGIN
    uint          areaBindingName;
    ::std::string buttonName;
    uint          conditionBindingName;
    bool          consumeInput;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~TouchConditionalGuiPassthroughBinding();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
