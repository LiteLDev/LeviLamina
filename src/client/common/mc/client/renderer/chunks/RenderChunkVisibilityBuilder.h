#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockSource;
#if defined(LL_PLAT_C)
class RenderChunkShared;
#endif
// clang-format on

class RenderChunkVisibilityBuilder {
public:
    // member variables
    // NOLINTBEGIN
    bool                       mAllDark;
    bool                       mSkyLit;
    ::ll::UntypedStorage<1, 6> mVisibility;
    bool                       mEmpty;
    ::BlockSource&             mSource;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void buildVisibilityData(::RenderChunkShared& renderChunkShared);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit RenderChunkVisibilityBuilder(::BlockSource&);

    ~RenderChunkVisibilityBuilder() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RenderChunkVisibilityBuilder& operator=(RenderChunkVisibilityBuilder const&);
    RenderChunkVisibilityBuilder();
    // NOLINTEND
};
