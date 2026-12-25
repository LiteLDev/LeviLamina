#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Actor;
#endif
class DimensionManager;
#if defined(LL_PLAT_A)
class Mob;
class StrictEntityContext;
struct ActorUniqueID;
#endif
// clang-format on

class ActorFetcher {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::DimensionManager const> const mDimensionManager;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ActorFetcher(::Bedrock::NotNullNonOwnerPtr<::DimensionManager const> dimensionManager);

    MCNAPI ::Actor* fetchActorAllDimensions(::ActorUniqueID actorId, bool getRemoved) const;

    MCNAPI ::Mob* fetchMobAllDimensions(::ActorUniqueID mobId) const;

    MCNAPI ::StrictEntityContext fetchStrictActorAllDimensions(::ActorUniqueID actorId, bool getRemoved) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit ActorFetcher(::Bedrock::NotNullNonOwnerPtr<::DimensionManager const> dimensionManager);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActorFetcher();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Bedrock::NotNullNonOwnerPtr<::DimensionManager const> dimensionManager);
#endif
    // NOLINTEND
};
