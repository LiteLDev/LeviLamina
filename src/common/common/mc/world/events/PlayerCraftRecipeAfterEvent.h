#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/WeakEntityRef.h"
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/world/item/ItemStack.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class Dimension;
// clang-format on

struct PlayerCraftRecipeAfterEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakEntityRef             mPlayer;
    ::ItemStack                 mItem;
    ::WeakRef<::Dimension>      mDimension;
    ::std::optional<::BlockPos> mBlockPos;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~PlayerCraftRecipeAfterEvent();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
