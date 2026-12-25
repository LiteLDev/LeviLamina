#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/block/BrightnessPair.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockGraphics;
class BlockSource;
// clang-format on

class BlockTessellatorCache {
public:
    // BlockTessellatorCache inner types declare
    // clang-format off
    struct LocalRegistry;
    // clang-format on

    // BlockTessellatorCache inner types define
    struct LocalRegistry {
    public:
        // member variables
        // NOLINTBEGIN
        ::Block const* mAirBlock;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::BlockTessellatorCache::LocalRegistry     mLocalRegistry;
    ::BlockPos                                 mPos;
    ::BlockSource*                             mRegion;
    ::std::array<::BrightnessPair, 8000>       mLightColors;
    ::std::array<::Block const*, 8000>         mBlocks;
    ::std::array<::Block const*, 8000>         mExtraBlocks;
    ::std::array<::BlockGraphics const*, 8000> mBlockGraphics[2];
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Block const& getBlock(::BlockPos const& p);

    MCNAPI ::BlockGraphics const* getBlockGraphics(::BlockPos const& p, ::Block const& block, uint layer);

    MCNAPI ::Block const& getExtraBlock(::BlockPos const& p);

    MCNAPI ::BrightnessPair getLightColor(::BlockPos const& p, ::Block const* blockHint);
    // NOLINTEND
};
