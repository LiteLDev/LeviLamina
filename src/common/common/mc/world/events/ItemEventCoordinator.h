#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/gameplayhandlers/CoordinatorResult.h"
#include "mc/world/events/EventCoordinator.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Actor;
class ItemDescriptor;
#endif
class ItemEventListener;
class ItemGameplayHandler;
#if defined(LL_PLAT_A)
class ItemStackBase;
class Player;
#endif
template <typename T0> class EventRef;
#if defined(LL_PLAT_A)
template <typename T0> struct ItemGameplayEvent;
#endif
template <typename T0> struct MutableItemGameplayEvent;
// clang-format on

class ItemEventCoordinator : public ::EventCoordinator<::ItemEventListener> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::ItemGameplayHandler> mItemGameplayHandler;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ItemEventCoordinator() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ItemEventCoordinator();

    MCNAPI ::ItemGameplayHandler& getItemGameplayHandler();

    MCNAPI void onInventoryItemClosed();

    MCNAPI void onInventoryItemCraftedAutomaticallyByRecipe(::ItemStackBase const& item);

    MCNAPI void onInventoryItemOpened(bool workbench);

    MCNAPI void onInventoryLayoutSelected(int activeInventoryLayout, int activeInventoryLeftTabIndex);

    MCNAPI void onItemModifiedActor(::ItemStackBase const& item, ::Actor const& modifiedActor);

    MCNAPI void onItemSelected(::ItemStackBase const& item);

    MCNAPI void onItemSelectedSlot(int slot);

    MCNAPI void onItemSmelted(
        ::Player&               player,
        ::ItemDescriptor const& itemDescriptor,
        ::ItemDescriptor const& lastFuelItemDescriptor
    );

    MCNAPI void onItemSpawnedActor(::ItemStackBase const& item, ::Actor const& spawnedActor);

    MCNAPI void onItemTransferredFromContainer(::ItemStackBase const& item, ::std::string const& srcContainerName);

    MCNAPI void onItemTransferredToContainer(::ItemStackBase const& item, ::std::string const& dstContainerName);

    MCNAPI void onPreviewItemPopulatedInContainer(::ItemStackBase const& item, ::std::string const& destContainerName);

    MCNAPI void onRecipeSelected(::ItemStackBase const& item);

    MCNAPI void registerItemGameplayHandler(::std::unique_ptr<::ItemGameplayHandler> handler);

    MCNAPI void sendEvent(::EventRef<::ItemGameplayEvent<void>> const& event);
#endif

    MCNAPI ::CoordinatorResult sendEvent(::EventRef<::MutableItemGameplayEvent<::CoordinatorResult>> event);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ItemEventCoordinator() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
