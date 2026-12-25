#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/shared_types/legacy/BlockDescriptor.h"
#include "mc/platform/threading/SpinLockImpl.h"
#endif
#include "mc/world/actor/ActorComponentDescription.h"
#if !defined(LL_PLAT_A)
#include "mc/world/actor/Description.h"
#endif
#include "mc/world/level/block/BlockDescriptor.h"

// auto generated forward declare list
// clang-format off
struct DeserializeDataParams;
// clang-format on

struct NavigationDescription : public ::ActorComponentDescription {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                    mNavigationType;
    bool                             mIsAmphibious;
    bool                             mAvoidSun;
    bool                             mCanPassDoors;
    bool                             mCanOpenDoors;
    bool                             mCanOpenIronDoors;
    bool                             mCanBreakDoors;
    bool                             mAvoidWater;
    bool                             mAvoidDamageBlocks;
    bool                             mCanFloat;
    bool                             mCanSink;
    bool                             mCanPathOverLava;
    bool                             mCanWalkInLava;
    bool                             mAvoidPortals;
    bool                             mCanWalk;
    bool                             mCanSwim;
    bool                             mCanBreach;
    bool                             mCanJump;
    bool                             mUsingDoorAnnotations;
    bool                             mCanPathFromAir;
    ::std::vector<::BlockDescriptor> mBlocksToAvoid;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void deserializeData(::DeserializeDataParams deserializeDataParams) /*override*/;

    virtual ~NavigationDescription() /*override*/ = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $deserializeData(::DeserializeDataParams deserializeDataParams);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
