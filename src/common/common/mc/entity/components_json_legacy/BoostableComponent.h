#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ItemStack;
class Player;
namespace mce { class UUID; }
// clang-format on

class BoostableComponent {
public:
    // member variables
    // NOLINTBEGIN
    bool  mIsBoosting;
    int   mBoostTime;
    int   mBoostTimeTotal;
    float mSpeedMultiplier;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool _canUseItem(::Actor const& actor, ::ItemStack const& item);

    MCNAPI void _useItem(::Actor& actor, ::ItemStack& item, ::Player& player);

    MCNAPI void boost(::Actor& actor);

#if defined(LL_PLAT_A)
    MCNAPI int getBoostTime() const;

    MCNAPI int getBoostTimeTotal() const;

    MCNAPI bool getIsBoosting() const;

    MCNAPI bool itemUseText(::Actor const& actor, ::ItemStack const& item, ::std::string& text);
#endif

    MCNAPI bool onItemInteract(::Actor& actor, ::ItemStack& item, ::Player& player);

#if defined(LL_PLAT_A)
    MCNAPI void setBoostTime(int boostTime);

    MCNAPI void setIsBoosting(bool isBoosting);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BoostableComponent() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::mce::UUID getSpeedModifierUUID();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::mce::UUID const& SPEED_MODIFIER_BOOSTING_UUID();
    // NOLINTEND
};
