#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/shared_types/IntRange.h"
#include "mc/world/actor/ActorDefinitionIdentifier.h"
#include "mc/world/actor/ActorFilterGroup.h"

struct SpawnOnDeathComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorDefinitionIdentifier mEntityDefinition;
    ::ActorFilterGroup          mFilterGroup;
    ::std::string               mSpawnMethod;
    ::SharedTypes::IntRange     mAdditionalSpawnRange;
    int                         mAmount;
    bool                        mInheritName;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI SpawnOnDeathComponent(::SpawnOnDeathComponent const&);
#endif

    MCNAPI ~SpawnOnDeathComponent();

#if !defined(LL_PLAT_A)
    MCNAPI ::SpawnOnDeathComponent& operator=(::SpawnOnDeathComponent&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SpawnOnDeathComponent& operator=(SpawnOnDeathComponent const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SpawnOnDeathComponent const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
