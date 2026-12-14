#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/world/actor/ActorDefinitionIdentifier.h"

// auto generated forward declare list
// clang-format off
class Actor;
struct ShooterProjectileData;
// clang-format on

class ShooterComponent {
public:
    // member variables
    // NOLINTBEGIN
    float                                  mThrowPower;
    ::std::vector<::ShooterProjectileData> mShooterProjectileData;
    ::ActorDefinitionIdentifier            mDefaultActorDef;
    int                                    mDefaultAuxValue;
    ::SharedTypes::Legacy::LevelSoundEvent mSoundEvent;
    bool                                   mMagicAttacks;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _shootProjectile(::Actor& owner, ::ActorDefinitionIdentifier const& actorDef, int auxVal);

#if defined(LL_PLAT_A)
    MCNAPI bool hasMagicAttacks() const;
#endif

    MCNAPI void onShoot(::Actor& owner);

#if defined(LL_PLAT_A)
    MCNAPI ~ShooterComponent();

    MCNAPI ::ShooterComponent& operator=(::ShooterComponent&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ShooterComponent& operator=(ShooterComponent const&);
    ShooterComponent();
    ShooterComponent(ShooterComponent const&);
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
