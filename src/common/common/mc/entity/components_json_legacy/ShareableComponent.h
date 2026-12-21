#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ItemActor;
class ItemDescriptor;
class ItemStack;
class Level;
struct Shareable;
// clang-format on

class ShareableComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::Shareable> mItems;
    bool                       mShareAllItems;
    int                        mAllItemWantAmount;
    int                        mAllItemSurplusAmount;
    int                        mAllItemMaxAmount;
    bool                       mSingularPickup;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ShareableComponent();
#endif

    MCNAPI bool
    _shouldReplaceItem(::ItemStack const& itemToReplace, ::ItemStack const& newItem, bool canPickupAnyItem) const;

#if defined(LL_PLAT_A)
    MCNAPI int getCountToPickUp(::Actor const& owner, ::ItemActor const& itemActor) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) int getCountToPickUp(::Actor const& owner, ::ItemStack const& item) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) int getSlotToSwap(::Actor const& owner, ::ItemActor const& itemActor) const;

#if defined(LL_PLAT_A)
    MCNAPI int hasSurplus(::Actor const& owner, ::ItemStack const& item, bool includeStackSizeofItem) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    int hasSurplus(
        ::Actor const&     owner,
        ::ItemStack const& item,
        ::ItemStack&       resultStack,
        bool               includeStackSizeofItem
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool itemBelongsInInventory(::Actor const& owner, ::ItemStack const& item, bool canPickupToHandOrEquipment) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) int wantsMore(::Actor const& owner, ::ItemStack const& item) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool willPickup(
        ::Actor const&     owner,
        ::ItemStack const& item,
        bool               canPickupAnyItem,
        bool               canPickupToHandOrEquipment
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI bool _canPickupItem(
        ::ItemStack const& item,
        ::ItemStack const& carriedItem,
        int                maxAmount,
        bool               singularPickupOnly
    ) const;

    MCNAPI bool _useLegacySurplusRules(::Level const& level) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ShareableComponent() = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static bool
    _canPickupItem(::ItemStack const& item, ::ItemStack const& carriedItem, int maxAmount, bool singularPickupOnly);

    MCNAPI static bool _useLegacySurplusRules(::Level const& level);
#endif

    MCNAPI static bool tryBuildDescriptor(::std::string_view name, ::ItemDescriptor& itemDescriptorOut);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
