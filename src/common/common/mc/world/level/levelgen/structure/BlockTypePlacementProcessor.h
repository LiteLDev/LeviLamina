#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/Random.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockPos;
class BlockSource;
class LegacyStructureSettings;
class StructurePoolBlockRule;
class StructurePoolBlockTagRule;
// clang-format on

class BlockTypePlacementProcessor {
public:
    // member variables
    // NOLINTBEGIN
    float                                                                mChance;
    ::Random                                                             mRandom;
    bool                                                                 mHasGravity;
    ::std::vector<::std::unique_ptr<::StructurePoolBlockRule>> const*    mBlockRules;
    ::std::vector<::std::unique_ptr<::StructurePoolBlockTagRule>> const* mBlockTagRules;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit BlockTypePlacementProcessor(::LegacyStructureSettings const& settings);
#endif

    MCNAPI ::Block const*
    applyBlockRules(::BlockSource& region, ::BlockPos& pos, ::Block const* blockToPlace, ::BlockPos const& refPos);

#if defined(LL_PLAT_A)
    MCNAPI ::BlockPos& applyGravity(::BlockSource& region, int yOffset, ::BlockPos& pos) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit BlockTypePlacementProcessor(::LegacyStructureSettings const& settings);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockTypePlacementProcessor();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LegacyStructureSettings const& settings);
#endif
    // NOLINTEND
};
