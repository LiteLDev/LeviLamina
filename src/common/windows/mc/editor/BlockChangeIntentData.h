#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockActor;
class BlockPos;
// clang-format on

namespace Editor::Transactions {

struct BlockChangeIntentData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnke49bd1;
    ::ll::UntypedStorage<4, 4>  mUnkc087d8;
    ::ll::UntypedStorage<8, 8>  mUnka3f9d4;
    ::ll::UntypedStorage<4, 12> mUnk3e8a35;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI BlockChangeIntentData(
        uint                blockRuntimeId,
        uint                extraBlockRuntimeId,
        ::BlockActor const* blockActor,
        ::BlockPos const&   pos
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockChangeIntentData& operator=(BlockChangeIntentData const&);
    BlockChangeIntentData();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(uint blockRuntimeId, uint extraBlockRuntimeId, ::BlockActor const* blockActor, ::BlockPos const& pos);
    // NOLINTEND
};

} // namespace Editor::Transactions
