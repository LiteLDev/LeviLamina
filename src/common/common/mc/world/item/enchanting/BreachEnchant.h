#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/enchanting/Enchant.h"

// auto generated forward declare list
// clang-format off
class Actor;
// clang-format on

class BreachEnchant : public ::Enchant {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual int getMinCost(int level) const /*override*/;

    virtual int getMaxCost(int level) const /*override*/;

    virtual int getMaxLevel() const /*override*/;

    virtual float getDamageBonus(int, ::Actor const&, ::Actor const&) const /*override*/;

#if !defined(LL_PLAT_A)
    virtual float getAfterBreachArmorFraction(int level, float armorFraction) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual float getAfterBreachArmorFraction(int level, float const armorFraction) const;
#endif

    virtual ~BreachEnchant() /*override*/ = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI int $getMinCost(int level) const;

    MCNAPI int $getMaxCost(int level) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) int $getMaxLevel() const;

    MCNAPI float $getDamageBonus(int, ::Actor const&, ::Actor const&) const;

#if !defined(LL_PLAT_A)
    MCNAPI float $getAfterBreachArmorFraction(int level, float armorFraction) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI float $getAfterBreachArmorFraction(int level, float const armorFraction) const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
