#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct BlockGraphicsModeChangeContext {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    bool mFancyRendering;
    bool mTransparentLeaves;
    bool mFancyBubbles;
    bool mRayTracing;
    bool mDeferred;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    BlockGraphicsModeChangeContext(bool, bool, bool, bool, bool);
#endif

#if defined(LL_PLAT_A)
    BlockGraphicsModeChangeContext(bool const, bool const, bool const, bool const, bool const);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockGraphicsModeChangeContext();
    // NOLINTEND
};
