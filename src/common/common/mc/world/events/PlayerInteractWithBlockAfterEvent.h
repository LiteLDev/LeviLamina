#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/world/item/ItemStack.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
// clang-format on

struct PlayerInteractWithBlockAfterEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakRef<::EntityContext> mPlayer;
    ::Vec3                     mBlockLocation;
    uchar                      mBlockFace;
    ::Vec3                     mFaceLocation;
    ::ItemStack                mBeforeItem;
    ::ItemStack                mAfterItem;
    bool                       mIsFirstEvent;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) ~PlayerInteractWithBlockAfterEvent();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
