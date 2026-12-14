#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/shared_types/legacy/BlockDescriptor.h"
#endif
#include "mc/entity/definitions/NavigationDescription.h"
#if defined(LL_PLAT_A)
#include "mc/platform/threading/SpinLockImpl.h"
#endif
#include "mc/world/actor/ActorComponentDescription.h"
#include "mc/world/actor/Description.h"
#include "mc/world/level/block/BlockDescriptor.h"

struct NavigationSwimDescription : public ::NavigationDescription {
public:
    // member variables
    // NOLINTBEGIN
    bool  mUsingWander;
    bool  mAllowRiverFollow;
    float mSteeringDamping;
    float mMinDepth;
    float mMaxDepth;
    float mTerrainAvoidDist;
    float mLookAheadDist;
    float mCenteredThres;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual char const* getJsonName() const /*override*/;

    virtual ~NavigationSwimDescription() /*override*/ = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI char const* $getJsonName() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
