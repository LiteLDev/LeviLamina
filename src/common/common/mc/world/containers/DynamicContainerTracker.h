#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/world/containers/FullContainerName.h"

// auto generated forward declare list
// clang-format off
class DynamicContainerManager;
class IContainerRegistryAccess;
class IContainerRegistryTracker;
class ItemStack;
class StorageItemComponent;
class StorageWeightLimitItemComponent;
#if defined(LL_PLAT_A)
struct ContainerOwner;
#endif
struct PlayerContainerRefresher;
// clang-format on

class DynamicContainerTracker {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakRef<::IContainerRegistryAccess>                                                   mContainerRegistryAccess;
    ::WeakRef<::IContainerRegistryTracker>                                                  mContainerRegistryManager;
    ::std::unordered_map<::FullContainerName, ::std::unique_ptr<::DynamicContainerManager>> mTrackedContainers;
    ::std::unordered_set<::FullContainerName>                                               mMarkedReachable;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::optional<::ItemStack> _initializeStorageItem(
        ::ItemStack const&                 item,
        ::StorageItemComponent*            storageItemComponent,
        ::StorageWeightLimitItemComponent* storageWeightLimitItemComponent
    );

    MCNAPI void _markAux(::ItemStack const& item, int depth);

    MCNAPI void _retrackRecursiveAux(::ItemStack const& item, int depth);

    MCNAPI void
    broadcastChanges(::PlayerContainerRefresher& refresher, ::std::function<void()> contentsChangedCallback) const;

#if defined(LL_PLAT_A)
    MCNAPI void giveContainerLifetimes(::ContainerOwner& containerOwner) const;

    MCNAPI bool hasTrackingData() const;

    MCNAPI void mark(::ItemStack const& item);
#endif

    MCNAPI void sweep();

    MCNAPI ::std::optional<::ItemStack> tryTrackContainer(::ItemStack const& item);

#if defined(LL_PLAT_A)
    MCNAPI ~DynamicContainerTracker();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DynamicContainerTracker(::WeakRef<::IContainerRegistryAccess>, ::WeakRef<::IContainerRegistryTracker>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DynamicContainerTracker();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
