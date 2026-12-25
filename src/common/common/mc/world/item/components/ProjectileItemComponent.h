#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ActorDefinitionIdentifier.h"
#include "mc/world/actor/ActorType.h"
#include "mc/world/item/components/NetworkedItemComponent.h"
#include "mc/world/level/storage/AllExperiments.h"

// auto generated forward declare list
// clang-format off
class Actor;
class BlockSource;
class Container;
#if defined(LL_PLAT_A)
class HashedString;
class ItemStack;
#endif
class Player;
class SemVersion;
class Vec3;
struct ActorDefinitionIdentifier;
namespace SharedTypes::v1_20_50 { struct ProjectileItemComponent; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

class ProjectileItemComponent : public ::NetworkedItemComponent<::ProjectileItemComponent> {
public:
    // member variables
    // NOLINTBEGIN
    float                       mMinCriticalPower;
    ::ActorDefinitionIdentifier mActorIdentifier;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ProjectileItemComponent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ProjectileItemComponent(::ActorType actorType, float minCriticalPower);

    MCNAPI explicit ProjectileItemComponent(::SharedTypes::v1_20_50::ProjectileItemComponent component);

#if defined(LL_PLAT_A)
    MCNAPI ::Actor*
    createProjectileActor(::BlockSource& region, ::ItemStack const&, ::Vec3 const& pos, ::Vec3 const& direction) const;
#endif

    MCNAPI bool dispense(::BlockSource& region, ::Container& container, int slot, ::Vec3 const& pos, uchar face) const;

#if defined(LL_PLAT_A)
    MCNAPI ::Vec3 getShootDir(::Player const& player, float const angleOffset) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Actor* shootProjectile(
        ::BlockSource& region,
        ::Vec3 const&  aimPos,
        ::Vec3 const&  aimDir,
        float          power,
        ::Player*      player
    ) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ProjectileItemComponent() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(
        ::cereal::ReflectionCtx&               ctx,
        ::std::vector<::AllExperiments> const& requiredToggles,
        ::std::optional<::SemVersion>          releasedMinFormatVersion
    );

#if defined(LL_PLAT_A)
    MCNAPI static ::HashedString const& getIdentifier();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ActorType actorType, float minCriticalPower);

    MCNAPI void* $constructor(::SharedTypes::v1_20_50::ProjectileItemComponent component);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
