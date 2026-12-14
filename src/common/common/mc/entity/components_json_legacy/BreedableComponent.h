#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/item/HandSlot.h"

// auto generated forward declare list
// clang-format off
class Actor;
class BreedableDefinition;
class CompoundTag;
class DataLoadHelper;
class Interaction;
class ItemStack;
class Player;
class WeakEntityRef;
// clang-format on

class BreedableComponent {
public:
    // BreedableComponent inner types declare
    // clang-format off
    struct LoveCauses;
    // clang-format on

    // BreedableComponent inner types define
    using MatingResult = ::std::vector<::WeakEntityRef>;

    struct LoveCauses {
    public:
        // member variables
        // NOLINTBEGIN
        ::Player const* mPrimary;
        ::Player const* mSecondary;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::BreedableDefinition const* mStaticData;
    int                          mLoveTimer;
    int                          mBreedCooldown;
    int                          mBreedCooldownTime;
    ::ActorUniqueID              mLoveCause;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool _canBreed(::Actor& owner, ::Player& player, ::ItemStack const& playerItem, ::HandSlot handSlot);

    MCNAPI void addAdditionalSaveData(::CompoundTag& tag) const;

    MCNAPI bool canMate(::Actor const& owner, ::Actor const& partner) const;

#if defined(LL_PLAT_A)
    MCNAPI void decrementBreedCooldown();

    MCNAPI void decrementLoveTimer();

    MCNAPI int getBreedCooldown() const;
#endif

    MCNAPI ::Interaction getInteraction(::Actor& owner, ::Player& player, ::HandSlot handSlot);

#if defined(LL_PLAT_A)
    MCNAPI int getLoveTimer() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::vector<::WeakEntityRef> mate(::Actor& owner, ::Actor& partner);

    MCNAPI void readAdditionalSaveData(::Actor&, ::CompoundTag const& tag, ::DataLoadHelper&);

#if defined(LL_PLAT_A)
    MCNAPI void resetLove(::Actor& owner);

    MCNAPI void setLoveTimer(int loveTimer);

    MCNAPI bool meetsSittingRequirements(::Actor const& actor) const;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static void _spawnExperienceOrbs(::Actor& owner);

    LL_PLATVAL_CA(MCAPI, MCNAPI) static void _spawnLoveParticles(::Actor& owner);

#if !defined(LL_PLAT_A)
    MCNAPI static bool meetsSittingRequirements(::Actor const& actor);
#endif
    // NOLINTEND
};
