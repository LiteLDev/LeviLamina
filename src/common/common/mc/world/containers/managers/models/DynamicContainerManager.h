#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/ContainerID.h"
#include "mc/world/containers/FullContainerName.h"
#include "mc/world/item/ItemStack.h"

// auto generated forward declare list
// clang-format off
class Container;
class ContainerModel;
struct ContainerOwner;
struct PlayerContainerRefresher;
// clang-format on

class DynamicContainerManager {
public:
    // member variables
    // NOLINTBEGIN
    ::FullContainerName const           mFullContainerName;
    ::std::shared_ptr<::ContainerModel> mModel;
    ::std::weak_ptr<::Container>        mContainer;
    ::std::vector<::ItemStack>          mLastSlots;
    ::ContainerID                       mContainerID;
    ::ItemStack                         mStorageItem;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI DynamicContainerManager(
        ::FullContainerName const&          name,
        ::std::shared_ptr<::ContainerModel> model,
        ::std::shared_ptr<::Container>      container,
        ::ItemStack const&                  storageItem
    );

    MCNAPI void
    broadcastChanges(::PlayerContainerRefresher const& refresher, ::std::function<void()> contentsChangedCallback);

#if defined(LL_PLAT_A)
    MCNAPI ::ContainerID getContainerId() const;

    MCNAPI ::FullContainerName getDynamicContainerId() const;

    MCNAPI ::std::vector<::ItemStack> const& getItems() const;

    MCNAPI ::ItemStack const& getStorageItemForNetworkPacket() const;
#endif

    MCNAPI void shareContainer(::ContainerOwner& containerOwner);

#if defined(LL_PLAT_A)
    MCNAPI ~DynamicContainerManager();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DynamicContainerManager();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::FullContainerName const&          name,
        ::std::shared_ptr<::ContainerModel> model,
        ::std::shared_ptr<::Container>      container,
        ::ItemStack const&                  storageItem
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
