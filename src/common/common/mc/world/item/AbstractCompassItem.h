#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/Item.h"

// auto generated forward declare list
// clang-format off
class CompassSpriteCalculator;
class ItemStack;
class ItemStackBase;
class Mob;
struct ResolvedItemIconInfo;
// clang-format on

class AbstractCompassItem : public ::Item {
public:
    // AbstractCompassItem inner types define
    using GetSpriteCalculatorFunction = ::CompassSpriteCalculator& (*)(::Mob&);

public:
    // member variables
    // NOLINTBEGIN
    int mAtlasWidth;
    int mAtlasHeight;
    ::CompassSpriteCalculator& (*mGetSpriteCalculator)(::Mob&);
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::ResolvedItemIconInfo
    getIconInfo(::ItemStackBase const& item, int newAnimationFrame, bool inInventoryPane) const /*override*/;

    virtual int getAnimationFrameFor(::Mob* holder, bool, ::ItemStack const*, bool) const /*override*/;

    virtual int getEnchantSlot() const /*override*/;

#if defined(LL_PLAT_A)
    virtual ~AbstractCompassItem() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI
    AbstractCompassItem(::std::string const& name, int id, ::CompassSpriteCalculator& (*getSpriteCalculator)(::Mob&));

    MCNAPI void setTextureDimensions(ushort texSizeW, ushort texSizeH);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AbstractCompassItem(::std::string const& name, int id, ::CompassSpriteCalculator& (*getSpriteCalculator)(::Mob&));
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AbstractCompassItem();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void*
    $constructor(::std::string const& name, int id, ::CompassSpriteCalculator& (*getSpriteCalculator)(::Mob&));
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::ResolvedItemIconInfo
    $getIconInfo(::ItemStackBase const& item, int newAnimationFrame, bool inInventoryPane) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) int $getAnimationFrameFor(::Mob* holder, bool, ::ItemStack const*, bool) const;

    MCNAPI int $getEnchantSlot() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
