#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/ecs/WeakEntityRef.h"
#include "mc/world/item/ItemInstance.h"
#include "mc/world/level/BlockPos.h"

struct ItemUseOnEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::ItemInstance  mItemBeforeUse;
    ::WeakEntityRef mActor;
    uchar           mFace;
    ::Vec3          mFaceLocation;
    ::BlockPos      mBlockPosition;
    bool            mIsFirstEvent;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ItemUseOnEvent();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
