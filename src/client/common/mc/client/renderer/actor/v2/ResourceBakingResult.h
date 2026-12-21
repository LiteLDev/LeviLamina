#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/actor/v2/BakedResourceExtendedOffsets.h"
#include "mc/client/renderer/actor/v2/BakedResourceOffsets.h"
#include "mc/client/renderer/actor/v2/TextureResourceSpan.h"

struct ResourceBakingResult {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<uint>            mFoundGeometries;
    ::BakedResourceOffsets         mResources;
    ::BakedResourceExtendedOffsets mExtendedResources;
    ::TextureResourceSpan          mTextureResources;
    uint                           mExpressionCount;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~ResourceBakingResult();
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
