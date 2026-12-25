#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/Item.h"

// auto generated forward declare list
// clang-format off
class CompoundTag;
class ItemDescriptor;
class ItemInstance;
class ItemStack;
class ItemStackBase;
class Level;
namespace Bedrock::Safety { class RedactableString; }
namespace mce { class Color; }
// clang-format on

class FireworkChargeItem : public ::Item {
public:
    // FireworkChargeItem inner types define
    enum class Shape : LL_PLATVAL_CA(int, uint){
        SHAPE_NONE         = 0,
        SHAPE_LARGE_BALL   = 1,
        SHAPE_STAR         = 2,
        SHAPE_HEAD_CREEPER = 3,
        SHAPE_BURST        = 4,
        SHAPE_COUNT        = 5,
    };

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual void appendFormattedHovertext(
        ::ItemStackBase const&               stack,
        ::Level&                             level,
        ::Bedrock::Safety::RedactableString& hovertext,
        bool                                 advancedToolTips
    ) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void appendFormattedHovertext(
        ::ItemStackBase const&               stack,
        ::Level&                             level,
        ::Bedrock::Safety::RedactableString& hovertext,
        bool const                           advancedToolTips
    ) const;
#endif

    virtual bool hasSameRelevantUserData(::ItemStackBase const& stack, ::ItemStackBase const& other) const /*override*/;

    virtual bool isDyeable() const /*override*/;

    virtual ::mce::Color getColor(::CompoundTag const* userData, ::ItemDescriptor const&) const /*override*/;

    virtual bool isValidAuxValue(int auxValue) const /*override*/;

    virtual ~FireworkChargeItem() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI FireworkChargeItem(::std::string const& nameId, int id);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FireworkChargeItem(::std::string const& nameId, int id);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FireworkChargeItem();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static void _initFireworkChargeItem(
        ::ItemStackBase&            itemInstance,
        ::FireworkChargeItem::Shape shape,
        ::std::vector<uchar>        colors,
        ::std::vector<uchar>        fadeColors,
        bool                        hasTrail,
        bool                        hasFlicker
    );

    MCNAPI static void
    appendColors(::Bedrock::Safety::RedactableString& hovertext, ::std::vector<uchar> const& colorList);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static void getFormattedHoverText(
        ::CompoundTag const&                 explosion,
        ::Bedrock::Safety::RedactableString& hovertext,
        ::std::string const&                 indent
    );

    MCNAPI static ::ItemInstance const& initFireworkChargeItem(
        ::ItemInstance&             itemInstance,
        ::FireworkChargeItem::Shape shape,
        ::std::vector<uchar>        colors,
        ::std::vector<uchar>        fadeColors,
        bool                        hasTrail,
        bool                        hasFlicker
    );

    MCNAPI static ::ItemStack const& initFireworkChargeItem(
        ::ItemStack&                item,
        ::FireworkChargeItem::Shape shape,
        ::std::vector<uchar>        colors,
        ::std::vector<uchar>        fadeColors,
        bool                        hasTrail,
        bool                        hasFlicker
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& TAG_EXPLOSION();

    MCNAPI static ::std::string const& TAG_E_COLORS();

    MCNAPI static ::std::string const& TAG_E_FADECOLORS();

    MCNAPI static ::std::string const& TAG_E_FLICKER();

    MCNAPI static ::std::string const& TAG_E_TRAIL();

    MCNAPI static ::std::string const& TAG_E_TYPE();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string const& nameId, int id);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $appendFormattedHovertext(
        ::ItemStackBase const&               stack,
        ::Level&                             level,
        ::Bedrock::Safety::RedactableString& hovertext,
        bool                                 advancedToolTips
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $appendFormattedHovertext(
        ::ItemStackBase const&               stack,
        ::Level&                             level,
        ::Bedrock::Safety::RedactableString& hovertext,
        bool const                           advancedToolTips
    ) const;
#endif

    MCNAPI bool $hasSameRelevantUserData(::ItemStackBase const& stack, ::ItemStackBase const& other) const;

    MCNAPI bool $isDyeable() const;

    MCNAPI ::mce::Color $getColor(::CompoundTag const* userData, ::ItemDescriptor const&) const;

    MCNAPI bool $isValidAuxValue(int auxValue) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
