#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/containers/FullContainerName.h"
#include "mc/world/containers/IContainerRegistryAccess.h"
#include "mc/world/containers/IContainerRegistryTracker.h"
#include "mc/world/containers/IDynamicContainerSerialization.h"

// auto generated forward declare list
// clang-format off
class DynamicContainerManager;
class FillingContainer;
class ItemStack;
class ListTag;
class Packet;
class SaveContext;
class StorageItemComponent;
class StorageItemContainerModel;
class StorageWeightLimitItemComponent;
namespace Bedrock::Threading { class SharedRecursiveMutex; }
struct DynamicTrackedContainer;
// clang-format on

class ContainerRegistry : public ::IDynamicContainerSerialization,
                          public ::IContainerRegistryAccess,
                          public ::IContainerRegistryTracker {
public:
    // member variables
    // NOLINTBEGIN
    uint                                                                 mNextDynamicId;
    ::std::unordered_map<::FullContainerName, ::DynamicTrackedContainer> mContainers;
    bool const                                                           mIsClientSide;
    int                                                                  mTicksSinceLastCleanup;
    ::std::shared_ptr<::Bedrock::Threading::SharedRecursiveMutex>        mContainerContextMutex;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ContainerRegistry() /*override*/;

    virtual ::std::unique_ptr<::ListTag>
    serializeContainerContent(::FullContainerName const& name, ::SaveContext const& saveContext) /*override*/;

    virtual ::std::optional<int> getDynamicContainerWeight(::FullContainerName const& name) /*override*/;

    virtual bool hasContainer(::FullContainerName const& name) const /*override*/;

    virtual ::std::shared_ptr<::StorageItemContainerModel> getModel(::FullContainerName const& name) /*override*/;

    virtual ::std::shared_ptr<::FillingContainer> getBackingContainer(::FullContainerName const& name) /*override*/;

    virtual void tryCreateEntry(
        ::StorageItemComponent*            storageItemComponent,
        ::StorageWeightLimitItemComponent* storageWeightLimitItemComponent,
        ::FullContainerName const&         name
    ) /*override*/;

    virtual ::std::unique_ptr<::DynamicContainerManager> createContainerManager(
        ::FullContainerName const&         id,
        ::ItemStack const&                 storageItem,
        ::StorageItemComponent*            storageItemComponent,
        ::StorageWeightLimitItemComponent* storageWeightLimitItemComponent
    ) /*override*/;

    virtual uint generateNewID() /*override*/;

    virtual void tryLoadSavedStorageItem(::ListTag const& contentData, ::FullContainerName const& name) /*override*/;

    virtual void setExpired(::std::vector<::FullContainerName> const& removedContainers) /*override*/;

    virtual uint64 getSize() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ContainerRegistry(bool isClientSide);

    MCNAPI ::DynamicTrackedContainer& _getOrCreate(
        ::FullContainerName const&         id,
        ::StorageItemComponent*            storageItemComponent,
        ::StorageWeightLimitItemComponent* storageWeightLimitItemComponent
    );

    MCNAPI int _tick(::std::function<void(::Packet&)> broadcastPacketFunction, int ticksSinceLastCleanup);

#if defined(LL_PLAT_A)
    MCNAPI void tick(::std::function<void(::Packet&)> broadcastPacketFunction);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContainerRegistry();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(bool isClientSide);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::unique_ptr<::ListTag>
    $serializeContainerContent(::FullContainerName const& name, ::SaveContext const& saveContext);

    MCNAPI ::std::optional<int> $getDynamicContainerWeight(::FullContainerName const& name);

    MCNAPI bool $hasContainer(::FullContainerName const& name) const;

    MCNAPI ::std::shared_ptr<::StorageItemContainerModel> $getModel(::FullContainerName const& name);

    MCNAPI ::std::shared_ptr<::FillingContainer> $getBackingContainer(::FullContainerName const& name);

    MCNAPI void $tryCreateEntry(
        ::StorageItemComponent*            storageItemComponent,
        ::StorageWeightLimitItemComponent* storageWeightLimitItemComponent,
        ::FullContainerName const&         name
    );

    MCNAPI ::std::unique_ptr<::DynamicContainerManager> $createContainerManager(
        ::FullContainerName const&         id,
        ::ItemStack const&                 storageItem,
        ::StorageItemComponent*            storageItemComponent,
        ::StorageWeightLimitItemComponent* storageWeightLimitItemComponent
    );

    MCNAPI uint $generateNewID();

    MCNAPI void $tryLoadSavedStorageItem(::ListTag const& contentData, ::FullContainerName const& name);

    MCNAPI void $setExpired(::std::vector<::FullContainerName> const& removedContainers);

    MCNAPI uint64 $getSize();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForIContainerRegistryAccess();

    MCNAPI static void** $vftableForIContainerRegistryTracker();

#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForIDynamicContainerSerialization();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
