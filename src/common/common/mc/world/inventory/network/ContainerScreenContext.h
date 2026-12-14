#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/game_refs/StackRefResult.h"
#endif
#include "mc/deps/shared_types/legacy/ContainerType.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Actor;
#endif
class BlockActor;
#if defined(LL_PLAT_A)
class IContainerRegistryAccess;
#endif
class Player;
// clang-format on

class ContainerScreenContext {
public:
    // member variables
    // NOLINTBEGIN
    ::Player*                                                     mPlayer;
    ::SharedTypes::Legacy::ContainerType                          mScreenContainerType;
    ::std::variant<::std::monostate, ::ActorUniqueID, ::BlockPos> mOwner;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ContainerScreenContext();

    MCNAPI ContainerScreenContext(
        ::Player&                                  player,
        ::SharedTypes::Legacy::ContainerType const screenContainerType,
        ::BlockPos const&                          blockPos
    );

    MCNAPI ContainerScreenContext(
        ::Player&                                  player,
        ::SharedTypes::Legacy::ContainerType const screenContainerType,
        ::ActorUniqueID const&                     actorId
    );

    MCNAPI ::gsl::not_null<::StackRefResult<::IContainerRegistryAccess>> getContainerRegistryAccess() const;

    MCNAPI ::Player& getPlayer() const;

    MCNAPI ::SharedTypes::Legacy::ContainerType getScreenContainerType() const;

    MCNAPI bool operator==(::SharedTypes::Legacy::ContainerType const screenContainerType) const;

    MCNAPI ::Actor* tryGetActor() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::BlockActor* tryGetBlockActor() const;

#if defined(LL_PLAT_A)
    MCNAPI ::BlockPos const* tryGetBlockActorPos() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ContainerScreenContext() = default;

    ContainerScreenContext(
        ::Player&                                  player,
        ::SharedTypes::Legacy::ContainerType const screenContainerType,
        ::BlockPos const&                          blockPos
    );

    ContainerScreenContext(
        ::Player&                                  player,
        ::SharedTypes::Legacy::ContainerType const screenContainerType,
        ::ActorUniqueID const&                     actorId
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(
        ::Player&                                  player,
        ::SharedTypes::Legacy::ContainerType const screenContainerType,
        ::BlockPos const&                          blockPos
    );

    MCNAPI void* $constructor(
        ::Player&                                  player,
        ::SharedTypes::Legacy::ContainerType const screenContainerType,
        ::ActorUniqueID const&                     actorId
    );
#endif
    // NOLINTEND
};
