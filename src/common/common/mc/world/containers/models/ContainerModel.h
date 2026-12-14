#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/ContainerType.h"
#include "mc/world/ContainerContentChangeListener.h"
#if defined(LL_PLAT_A)
#include "mc/world/containers/ContainerEnumName.h"
#endif
#include "mc/world/containers/FullContainerName.h"
#include "mc/world/containers/models/ContainerCategory.h"
#include "mc/world/containers/models/ContainerExpandStatus.h"

// auto generated forward declare list
// clang-format off
class Container;
class ContainerWeakRef;
#if defined(LL_PLAT_A)
class DynamicContainerTracker;
class ItemDescriptor;
#endif
class ItemInstance;
class ItemStack;
class ItemStackBase;
class SparseContainerClient;
struct SlotData;
// clang-format on

class ContainerModel : public ::ContainerContentChangeListener {
public:
    // member variables
    // NOLINTBEGIN
    bool const                mIsClientSide;
    ::std::string             mContainerStringName;
    ::FullContainerName const mFullContainerName;
    ::std::unordered_map<
        ::SharedTypes::Legacy::ContainerType,
        ::std::function<void(int, ::ItemStack const&, ::ItemStack const&)>>
        mTrackedOnContainerChangedCallbacks;
    ::std::vector<::std::function<void(int, ::ItemStack const&, ::ItemStack const&)>> mOnContainerChangedCallbacks;
    ::std::function<void(int, ::ItemStack const&, ::ItemStack const&)>                mPlayerNotificationCallbacks;
    ::ContainerCategory                                                               mContainerCategory;
    ::std::vector<::SlotData>                                                         mItemSource;
    ::SparseContainerClient*                                                          mClientUIContainer;
    ::std::vector<::ItemStack>                                                        mItems;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ContainerModel() /*override*/;

    virtual void postInit();

    virtual void releaseResources();

    virtual void containerContentChanged(int slot) /*override*/;

    virtual int getContainerSize() const;

    virtual int getFilteredContainerSize() const;

    virtual void tick(int selectedSlot);

    virtual ::ContainerWeakRef getContainerWeakRef() const;

    virtual ::ItemStack const& getItemStack(int modelSlot) const;

    virtual ::std::vector<::ItemStack> const& getItems() const;

    virtual ::ItemInstance const& getItemInstance(int modelSlot) const;

    virtual ::ItemStackBase const& getItemStackBase(int modelSlot) const;

    virtual bool isItemInstanceBased() const;

    virtual void setItem(int modelSlot, ::ItemStack const& item);

    virtual bool isValid();

    virtual bool isItemFiltered(::ItemStackBase const& item) const;

    virtual bool isExpanableItemFiltered(int index) const;

    virtual ::ContainerExpandStatus getItemExpandStatus(int itemId) const;

    virtual ::std::string const& getItemGroupName(int itemId) const;

    virtual void switchItemExpando(int itemId);

    virtual bool isSlotDisabled(int slot) const;

    virtual void refreshContainer(bool fullRefresh);

    virtual ::Container* _getContainer() const;

    virtual int _getContainerOffset() const;

    virtual void _init();

    virtual void _onItemChanged(int modelSlot, ::ItemStack const& oldItem, ::ItemStack const& newItem);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) ContainerModel(::FullContainerName const& fullContainerName, int containerSize, ::ContainerCategory containerCategory, bool isClientSide);

#if defined(LL_PLAT_A)
    MCNAPI void _notifyPlayer(int modelSlot, ::ItemStack const& oldItem, ::ItemStack const& newItem);
#endif

    MCNAPI void
    _onClientUIItemNetworkChanged(int containerSlot, ::ItemStack const& oldItem, ::ItemStack const& newItem);

#if defined(LL_PLAT_A)
    MCNAPI bool _useLegacyTransactions() const;

    MCNAPI ::SparseContainerClient const* getClientUIContainer() const;

    MCNAPI ::ContainerEnumName getContainerEnumName() const;

    MCNAPI int getContainerSlot(int modelSlot) const;

    MCNAPI ::std::string const& getContainerStringName() const;

    MCNAPI ::FullContainerName getFullContainerName() const;

    MCNAPI int getItemCount(::ItemDescriptor const& descriptor) const;

    MCNAPI int getModelSlot(int containerSlot) const;

    MCNAPI bool isContainerSlotInRange(int containerSlot) const;

    MCNAPI bool isIntermediaryCategory() const;
#endif

    MCNAPI void networkUpdateItem(int modelSlot, ::ItemStack const& oldItem, ::ItemStack const& newItem);

#if defined(LL_PLAT_A)
    MCNAPI void receiveContainerLifetimes(::DynamicContainerTracker const& tracker);
#endif

    MCNAPI void
    registerOnContainerChangedCallback(::std::function<void(int, ::ItemStack const&, ::ItemStack const&)> callback);

    MCNAPI void
    registerPlayerNotificationCallback(::std::function<void(int, ::ItemStack const&, ::ItemStack const&)> callback);

#if defined(LL_PLAT_A)
    MCNAPI void resize(int containerSize);
#endif

    MCNAPI void setClientUIContainer(::SparseContainerClient* clientUIContainer);

#if defined(LL_PLAT_A)
    MCNAPI void setItemSource(int slot, ::SlotData const& srcSlot);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContainerModel();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(
        ::FullContainerName const& fullContainerName,
        int                        containerSize,
        ::ContainerCategory        containerCategory,
        bool                       isClientSide
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $postInit();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $releaseResources();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $containerContentChanged(int slot);

    LL_PLATVAL_CA(MCAPI, MCNAPI) int $getContainerSize() const;

    LL_PLATVAL_CA(LL_PLATVAL_SC(MCAPI, MCFOLD), MCNAPI) int $getFilteredContainerSize() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $tick(int selectedSlot);

    MCNAPI ::ContainerWeakRef $getContainerWeakRef() const;

    MCNAPI ::ItemStack const& $getItemStack(int modelSlot) const;

    MCNAPI ::std::vector<::ItemStack> const& $getItems() const;

    LL_PLATVAL_CA(LL_PLATVAL_SC(MCAPI, MCFOLD), MCNAPI)::ItemInstance const& $getItemInstance(int modelSlot) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ItemStackBase const& $getItemStackBase(int modelSlot) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isItemInstanceBased() const;

    MCNAPI void $setItem(int modelSlot, ::ItemStack const& item);

    MCNAPI bool $isValid();

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isItemFiltered(::ItemStackBase const& item) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isExpanableItemFiltered(int index) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::ContainerExpandStatus $getItemExpandStatus(int itemId) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::std::string const& $getItemGroupName(int itemId) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $switchItemExpando(int itemId);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isSlotDisabled(int slot) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $refreshContainer(bool fullRefresh);

    MCNAPI ::Container* $_getContainer() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) int $_getContainerOffset() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $_init();

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $_onItemChanged(int modelSlot, ::ItemStack const& oldItem, ::ItemStack const& newItem);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
