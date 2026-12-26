#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/Item.h"

class BannerPatternItem : public ::Item {
public:
    // BannerPatternItem inner types define
    enum class Type : int {
        CreeperCharge   = 0,
        SkullCharge     = 1,
        FlowerCharge    = 2,
        Thing           = 3,
        FieldMasoned    = 4,
        BordureIndented = 5,
        Snout           = 6,
        Globe           = 7,
        Flow            = 8,
        Guster          = 9,
        Count           = 10,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::BannerPatternItem::Type mType;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isPattern() const /*override*/;

    virtual int getPatternIndex() const /*override*/;

    virtual ~BannerPatternItem() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BannerPatternItem(::std::string const& name, int id, ::BannerPatternItem::Type type);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BannerPatternItem(::std::string const& name, int id, ::BannerPatternItem::Type type);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BannerPatternItem();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::std::string_view getItemNameIdForType(::BannerPatternItem::Type type);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string const& name, int id, ::BannerPatternItem::Type type);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isPattern() const;

    MCNAPI int $getPatternIndex() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
