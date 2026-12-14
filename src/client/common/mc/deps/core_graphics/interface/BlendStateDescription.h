#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core_graphics/enums/BlendTarget.h"

namespace mce {

struct BlendStateDescription {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::BlendTarget blendSource;
    ::mce::BlendTarget blendDestination;
    ::mce::BlendTarget alphaSource;
    ::mce::BlendTarget alphaDestination;
    uchar              colorWriteMask;
    bool               enableBlend;
    bool               enableAlphaToCoverage;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BlendStateDescription();

    MCNAPI bool operator==(::mce::BlendStateDescription const& rhs) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    BlendStateDescription() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};

} // namespace mce
