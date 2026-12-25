#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/world/phys/HitResult.h"

// auto generated forward declare list
// clang-format off
class Actor;
class EntityContext;
class IActorManagerConnector;
class IGameplayUserManagerConnector;
class Vec3;
// clang-format on

class HitResultWrapper {
public:
    // member variables
    // NOLINTBEGIN
    ::HitResult                     mHitResult;
    ::HitResult                     mLiquidHitResult;
    ::Bedrock::PubSub::Subscription mOnRemoveActorEntityReferences;
    ::Bedrock::PubSub::Subscription mOnGameplayUserRemoved;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _onActorRemoved(::Actor const& actor);

    MCNAPI void _onGameplayUserRemoved(::EntityContext const& entity);

#if defined(LL_PLAT_A)
    MCNAPI ::HitResult& getLiquidHitResult();
#endif

    MCNAPI void initialize(
        ::IActorManagerConnector&        actorManagerConnector,
        ::IGameplayUserManagerConnector& gameplayUserManagerConnector
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    HitResultWrapper() = default;

    HitResultWrapper(::Vec3 const&, ::Vec3 const&, ::Actor&);
    // NOLINTEND
};
