#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ActorDefinitionIdentifier.h"

// auto generated forward declare list
// clang-format off
class CompoundTag;
// clang-format on

struct ActorInfo {
public:
    // member variables
    // NOLINTBEGIN
    uint                        mRuntimeId;
    ::ActorDefinitionIdentifier mIdentifier;
    ::ActorDefinitionIdentifier mBaseIdentifier;
    bool                        mHasSpawnEgg;
    bool                        mIsSummonable;
    ::std::optional<int>        mExperimentIndex;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ActorInfo();

    MCNAPI void load(::CompoundTag const* tag);

    MCNAPI ::std::unique_ptr<::CompoundTag> save() const;

#if defined(LL_PLAT_A)
    MCNAPI ~ActorInfo();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
