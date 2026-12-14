#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ActorDefinitionIdentifier.h"
#include "mc/world/actor/ActorFilterGroup.h"

struct ShooterProjectileData {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorDefinitionIdentifier mActorDef;
    int                         mAuxValue;
    ::ActorFilterGroup          mFilter;
    float                       mChance;
    bool                        mUnselectTarget;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void setActorDefByName(::std::string const& name);

#if defined(LL_PLAT_A)
    MCNAPI ~ShooterProjectileData();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
