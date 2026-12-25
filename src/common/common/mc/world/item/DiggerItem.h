#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/HandSlot.h"
#include "mc/world/item/Item.h"

// auto generated forward declare list
// clang-format off
class BaseGameVersion;
class Block;
class HashedString;
class ItemStackBase;
class Level;
class RenderParams;
namespace Bedrock::Safety { class RedactableString; }
struct ItemTier;
// clang-format on

class DiggerItem : public ::Item {
public:
    // member variables
    // NOLINTBEGIN
    ::ItemTier const&     mTier;
    ::HashedString const& mBlockDestructionTag;
    int                   mAttackDamage;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual int getAttackDamage() const /*override*/;

    virtual bool isHandEquipped() const /*override*/;

    virtual int getEnchantValue() const /*override*/;

    virtual bool isValidRepairItem(
        ::ItemStackBase const&,
        ::ItemStackBase const&   repairItem,
        ::BaseGameVersion const& baseGameVersion
    ) const /*override*/;

#if !defined(LL_PLAT_A)
    virtual void appendFormattedHovertext(
        ::ItemStackBase const&               stack,
        ::Level&                             level,
        ::Bedrock::Safety::RedactableString& hovertext,
        bool                                 showCategory
    ) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void appendFormattedHovertext(
        ::ItemStackBase const&               stack,
        ::Level&                             level,
        ::Bedrock::Safety::RedactableString& hovertext,
        bool const                           showCategory
    ) const;
#endif

    virtual bool canDestroySpecial(::Block const& block) const /*override*/;

    virtual float getDestroySpeed(::ItemStackBase const& item, ::Block const& block) const /*override*/;

    virtual void
    executeEvent(::ItemStackBase& item, ::std::string const& name, ::HandSlot handSlot, ::RenderParams& params) const
        /*override*/;

    virtual ::std::string getEfficiencyHoverText(::ItemStackBase const& stack) const;

    virtual ::std::string_view getEfficiencyLocalization() const;

    virtual ~DiggerItem() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI DiggerItem(
        ::std::string const&  name,
        short                 id,
        int                   attackDamage,
        ::ItemTier const&     tier,
        ::HashedString const& blockDestructionTag
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DiggerItem(
        ::std::string const&  name,
        short                 id,
        int                   attackDamage,
        ::ItemTier const&     tier,
        ::HashedString const& blockDestructionTag
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DiggerItem& operator=(DiggerItem const&);
    DiggerItem();
    DiggerItem(DiggerItem const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::string const&  name,
        short                 id,
        int                   attackDamage,
        ::ItemTier const&     tier,
        ::HashedString const& blockDestructionTag
    );
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI int $getAttackDamage() const;

    MCNAPI bool $isHandEquipped() const;

    MCNAPI int $getEnchantValue() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $isValidRepairItem(
        ::ItemStackBase const&,
        ::ItemStackBase const&   repairItem,
        ::BaseGameVersion const& baseGameVersion
    ) const;

#if !defined(LL_PLAT_A)
    MCAPI void $appendFormattedHovertext(
        ::ItemStackBase const&               stack,
        ::Level&                             level,
        ::Bedrock::Safety::RedactableString& hovertext,
        bool                                 showCategory
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $appendFormattedHovertext(
        ::ItemStackBase const&               stack,
        ::Level&                             level,
        ::Bedrock::Safety::RedactableString& hovertext,
        bool const                           showCategory
    ) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $canDestroySpecial(::Block const& block) const;

    MCNAPI float $getDestroySpeed(::ItemStackBase const& item, ::Block const& block) const;

    MCNAPI void
    $executeEvent(::ItemStackBase& item, ::std::string const& name, ::HandSlot handSlot, ::RenderParams& params) const;

    MCNAPI ::std::string $getEfficiencyHoverText(::ItemStackBase const& stack) const;

    MCNAPI ::std::string_view $getEfficiencyLocalization() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
