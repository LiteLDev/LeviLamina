#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/BlockType.h"

struct OverworldBlendRules {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_set<::BlockType const*> const mBendableBlocks;
    ::std::unordered_set<::BlockType const*> const mNoShiftUpBlocks;
    ::std::unordered_set<::BlockType const*> const mNoShiftDownBlocks;
    ::std::unordered_set<::BlockType const*> const mFloatingOnWaterBlocks;
    ::std::unordered_set<::BlockType const*> const mRemoveFloatingBlocksList;
    ::std::unordered_set<::BlockType const*> const mLavaBlocks;
    ::std::unordered_set<::BlockType const*> const mNotUnderwaterBlocks;
    ::std::unordered_set<::BlockType const*> const mWaterBlocks;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~OverworldBlendRules();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
