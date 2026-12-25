#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/enchanting/Enchant.h"

// auto generated forward declare list
// clang-format off
class Actor;
// clang-format on

class MeleeWeaponEnchant : public ::Enchant {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual int getMinCost(int level) const /*override*/;

    virtual int getMaxCost(int level) const /*override*/;

    virtual int getMaxLevel() const /*override*/;

    virtual float getDamageBonus(int level, ::Actor const& target, ::Actor const&) const /*override*/;

    virtual void doPostAttack(::Actor& attacker, ::Actor& victim, int level) const /*override*/;

    virtual bool isMeleeDamageEnchant() const /*override*/;

    virtual bool _isValidEnchantmentTypeForCategory(::Enchant::Type type) const /*override*/;

    virtual ~MeleeWeaponEnchant() /*override*/ = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::vector<::Enchant::Type> const& VALID_ENCHANTMENTS();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI int $getMinCost(int level) const;

    MCNAPI int $getMaxCost(int level) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) int $getMaxLevel() const;

    MCNAPI float $getDamageBonus(int level, ::Actor const& target, ::Actor const&) const;

    MCNAPI void $doPostAttack(::Actor& attacker, ::Actor& victim, int level) const;

    MCNAPI bool $isMeleeDamageEnchant() const;

    MCNAPI bool $_isValidEnchantmentTypeForCategory(::Enchant::Type type) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
