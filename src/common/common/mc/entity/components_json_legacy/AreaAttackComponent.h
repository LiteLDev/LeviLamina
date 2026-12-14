#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/shared_types/legacy/actor/ActorDamageCause.h"
#include "mc/world/actor/ActorFilterGroup.h"

// auto generated forward declare list
// clang-format off
class Actor;
class CompoundTag;
class DataLoadHelper;
struct ActorUniqueID;
struct Tick;
// clang-format on

class AreaAttackComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::Vec3                                              mDamageRange;
    int                                                 mDamagePerTick;
    ::SharedTypes::Legacy::ActorDamageCause             mDamageCause;
    ::ActorFilterGroup                                  mEntityFilter;
    int                                                 mAttackCooldownTicks;
    bool                                                mPlayAttackSound;
    bool                                                mUseSelfAsDamageSource;
    ::std::string                                       mDeathMessageOverride;
    ::std::vector<::std::pair<::ActorUniqueID, ::Tick>> mAttackCooldownVector;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI AreaAttackComponent(::AreaAttackComponent const&);

    MCNAPI ~AreaAttackComponent();

    MCNAPI void addAdditionalSaveData(::CompoundTag& tag) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::pair<::ActorUniqueID, ::Tick>* findCooldownEntry(::ActorUniqueID const& actorID);

    MCNAPI bool
    isEntryOnAttackCooldown(::std::pair<::ActorUniqueID, ::Tick> const* cooldownEntry, ::Tick const& currentTick) const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::AreaAttackComponent& operator=(::AreaAttackComponent&&);
#endif

    MCNAPI void readAdditionalSaveData(::Actor&, ::CompoundTag const& tag, ::DataLoadHelper&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AreaAttackComponent& operator=(AreaAttackComponent const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::AreaAttackComponent const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
