#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ActorDefinitionIdentifier.h"
#include "mc/world/actor/ActorType.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ActorDefinitionGroup;
class EntityContext;
// clang-format on

struct ActorFactoryData {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorDefinitionIdentifier mIdentifier;
    ::ActorDefinitionIdentifier mBaseIdentifier;
    bool                        mAllowSummon;
    ::std::unique_ptr<::Actor> (*mFactory)(
        ::ActorDefinitionGroup*,
        ::ActorDefinitionIdentifier const&,
        ::EntityContext&
    );
    ::std::optional<int> mExperimentIndex;
    ::ActorType          mActorType;
    float                mWalkAnimSpeed;
    bool                 mIsAlias;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ActorFactoryData();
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
