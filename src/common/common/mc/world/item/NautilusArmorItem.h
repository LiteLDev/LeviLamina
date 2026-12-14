#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/Item.h"

// auto generated forward declare list
// clang-format off
class BlockSource;
class Container;
class Vec3;
// clang-format on

class NautilusArmorItem : public ::Item {
public:
    // NautilusArmorItem inner types define
    enum class Tier : int {
        NONE      = 0,
        COPPER    = 1,
        IRON      = 2,
        GOLD      = 3,
        DIAMOND   = 4,
        NETHERITE = 5,
        COUNT     = 6,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::NautilusArmorItem::Tier mTier;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isBodyArmor() const /*override*/;

    virtual int getArmorValue() const /*override*/;

    virtual int getToughnessValue() const /*override*/;

    virtual float getKnockbackResistanceValue() const /*override*/;

    virtual bool dispense(::BlockSource& region, ::Container& container, int slot, ::Vec3 const& pos, uchar) const
        /*override*/;

    virtual ~NautilusArmorItem() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI NautilusArmorItem(::std::string const& name, int id, ::NautilusArmorItem::Tier tier);

    MCNAPI ::NautilusArmorItem::Tier getTier() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    NautilusArmorItem(::std::string const& name, int id, ::NautilusArmorItem::Tier tier);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NautilusArmorItem();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string const& name, int id, ::NautilusArmorItem::Tier tier);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isBodyArmor() const;

    MCNAPI int $getArmorValue() const;

    MCNAPI int $getToughnessValue() const;

    MCNAPI float $getKnockbackResistanceValue() const;

    MCNAPI bool $dispense(::BlockSource& region, ::Container& container, int slot, ::Vec3 const& pos, uchar) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
