#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/HandSlot.h"

// auto generated forward declare list
// clang-format off
class Actor;
class BribeableDefinition;
class CompoundTag;
class DataLoadHelper;
class Interaction;
class ItemStack;
class Player;
// clang-format on

class BribeableComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::BribeableDefinition const* mStaticData;
    int                          mBribeTimer;
    int                          mBribeCooldown;
    int                          mBribeCooldownTime;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BribeableComponent();
#endif

    MCNAPI bool _canBribe(::ItemStack const& item);

#if defined(LL_PLAT_A)
    MCNAPI void addAdditionalSaveData(::CompoundTag& tag) const;
#endif

    MCNAPI bool clientBribeCheck(::Actor& owner);

#if defined(LL_PLAT_A)
    MCNAPI int& getBribeCooldown();

    MCNAPI int& getBribeTimer();
#endif

    MCNAPI ::Interaction getInteraction(::Actor& owner, ::Player& player, ::HandSlot handSlot);

    MCNAPI void readAdditionalSaveData(::Actor& owner, ::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper);

#if defined(LL_PLAT_A)
    MCNAPI void resetBribe(::Actor& owner);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BribeableComponent() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
