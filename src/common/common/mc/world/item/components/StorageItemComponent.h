#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/world/item/HandSlot.h"
#include "mc/world/item/components/NetworkedItemComponent.h"
#include "mc/world/level/storage/AllExperiments.h"

// auto generated forward declare list
// clang-format off
class ComponentItem;
#if defined(LL_PLAT_A)
class DynamicContainerTracker;
#endif
#if !defined(LL_PLAT_C)
class FillingContainer;
#endif
#if !defined(LL_PLAT_S)
class HashedString;
#endif
class IContainerRegistryAccess;
class IContainerRegistryTracker;
class IDynamicContainerSerialization;
class ItemDescriptor;
class ItemStack;
#if defined(LL_PLAT_A)
class ListTag;
#endif
class Player;
#if defined(LL_PLAT_A)
class SaveContext;
#endif
class SemVersion;
namespace SharedTypes::v1_21_60 { struct StorageItemComponent; }
namespace cereal { struct ReflectionCtx; }
#if !defined(LL_PLAT_C)
struct FullContainerName;
#endif
struct ItemOnUseResult;
// clang-format on

class StorageItemComponent : public ::NetworkedItemComponent<::StorageItemComponent> {
public:
    // StorageItemComponent inner types declare
    // clang-format off
    class ContainerRegistryWriteAccess;
    // clang-format on

    // StorageItemComponent inner types define
    class ContainerRegistryWriteAccess {
    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ContainerRegistryWriteAccess() = default;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    int                                         mNumSlots;
    bool                                        mAllowNestedStorageItem;
    ::std::vector<::ItemDescriptor>             mBannedItems;
    ::std::vector<::ItemDescriptor>             mAllowedItems;
    ::WeakRef<::IDynamicContainerSerialization> mContainerSerialization;
    ::WeakRef<::IContainerRegistryAccess>       mContainerRegistryAccess;
    ::WeakRef<::IContainerRegistryTracker>      mContainerRegistryTracker;
    ::Bedrock::PubSub::Subscription             mOnUseSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void _initializeComponent(::ComponentItem& owner) /*override*/;

    virtual ~StorageItemComponent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit StorageItemComponent(::SharedTypes::v1_21_60::StorageItemComponent const& component);

    MCNAPI ::std::shared_ptr<::DynamicContainerTracker>
    createDynamicContainerTracker(::StorageItemComponent::ContainerRegistryWriteAccess writeAccess) const;

    MCNAPI bool getAllowNestedStorageItem() const;

    MCNAPI ::std::vector<::ItemDescriptor> const& getAllowedItems() const;
#endif

#if !defined(LL_PLAT_C)
    MCNAPI ::std::shared_ptr<::FillingContainer>
    getBackingContainer(::FullContainerName id, ::StorageItemComponent::ContainerRegistryWriteAccess writeAccess) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::ItemDescriptor> const& getBannedItems() const;

    MCNAPI int getNumSlot() const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::StorageItemComponent& operator=(::StorageItemComponent&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::unique_ptr<::ListTag>
    serializeStorageItem(::FullContainerName const& name, ::SaveContext const& saveContext) const;
#endif

    MCNAPI void setContainerRegistryHandlers(
        ::WeakRef<::IDynamicContainerSerialization> containerSerialization,
        ::WeakRef<::IContainerRegistryAccess>       containerAccess,
        ::WeakRef<::IContainerRegistryTracker>      containerTracker
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StorageItemComponent() = default;

#if !defined(LL_PLAT_A)
    explicit StorageItemComponent(::SharedTypes::v1_21_60::StorageItemComponent const& component);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StorageItemComponent& operator=(StorageItemComponent const&);
    StorageItemComponent(StorageItemComponent const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(
        ::cereal::ReflectionCtx&               ctx,
        ::std::vector<::AllExperiments> const& requiredToggles,
        ::std::optional<::SemVersion>          releasedMinFormatVersion
    );

#if !defined(LL_PLAT_S)
    MCNAPI static ::HashedString const& getIdentifier();
#endif

    MCNAPI static void use(::ItemOnUseResult& result, ::ItemStack const& item, ::Player& player, ::HandSlot handSlot);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_21_60::StorageItemComponent const& component);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $_initializeComponent(::ComponentItem& owner);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
