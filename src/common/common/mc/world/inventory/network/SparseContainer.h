#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/Container.h"
#include "mc/world/ContainerContentChangeListener.h"
#include "mc/world/containers/ContainerEnumName.h"
#if !defined(LL_PLAT_S)
#include "mc/world/containers/controllers/ItemAddType.h"
#include "mc/world/containers/controllers/ItemSetType.h"
#endif
#if defined(LL_PLAT_S)
#include "mc/world/inventory/network/IPlayerContainerSetter.h"
#include "mc/world/inventory/network/ISparseContainerSetListener.h"
#include "mc/world/inventory/network/ItemStackNetIdVariant.h"
#include "mc/world/inventory/network/TypedClientNetId.h"
#include "mc/world/inventory/network/TypedServerNetId.h"
#endif
#include "mc/world/inventory/simulation/SparseContainerBackingSetType.h"
#if defined(LL_PLAT_S)
#include "mc/world/item/ItemStack.h"
#include "mc/world/item/ItemStackBase.h"
#endif

// auto generated forward declare list
// clang-format off
class Actor;
#if !defined(LL_PLAT_S)
class ContainerScreenContext;
class IPlayerContainerSetter;
class ISparseContainerSetListener;
class ItemStack;
class ItemStackBase;
struct FullContainerName;
#endif
#if defined(LL_PLAT_S)
struct ItemStackNetIdTag;
#endif
// clang-format on

class SparseContainer : public ::Container, public ::ContainerContentChangeListener {
public:
    // SparseContainer inner types define
    using ItemNetworkChangedCallback = ::std::function<void(int, ::ItemStack const&, ::ItemStack const&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::SparseContainerBackingSetType const            mBackingSetType;
    ::Container&                                     mBackingContainer;
    ::std::unordered_map<int, ::ItemStack>           mItems;
    ::std::unique_ptr<::ISparseContainerSetListener> mNetManagerSetter;
    ::std::unique_ptr<::IPlayerContainerSetter>      mPlayerSetter;
    ::std::unordered_map<::ContainerEnumName, ::std::function<void(int, ::ItemStack const&, ::ItemStack const&)>>
        mItemNetworkChangedCallbacks;
    ::std::unordered_map<::ContainerEnumName, ::std::function<bool(int, ::ItemStackBase const&, int)>>
        mItemAllowedInSlotCallbacks;
    ::std::unordered_map<::ContainerEnumName, ::std::function<bool(::ItemStackBase const&)>> mItemAllowedToAddCallbacks;
    ::std::unordered_map<::ContainerEnumName, ::std::function<int(int, ::ItemStackBase const&)>>
                                                                          mAvailableSetCountCallbacks;
    ::std::unordered_map<::ContainerEnumName, ::std::function<bool(int)>> mValidSlotForContainerCallbacks;
    ::std::unordered_map<::ContainerEnumName, ::std::function<bool(::ItemStackBase const&)>>
        mItemAllowedToRemoveCallbacks;
    ::std::unordered_map<::ContainerEnumName, ::std::function<bool(::ItemStackBase const&)>>
               mItemAllowedInContainerCallbacks;
    bool const mIsClientSide;
    bool const mIsItemStackNetManagerEnabled;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~SparseContainer() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~SparseContainer() /*override*/;
#endif

    virtual ::ItemStack const& getItem(int slot) const /*override*/;

    virtual int getContainerSize() const /*override*/;

    virtual int getMaxStackSize() const /*override*/;

    virtual void containerContentChanged(int slot) /*override*/;

    virtual void setItem(int slot, ::ItemStack const& item) /*override*/;

    virtual void serverInitItemStackIds(int, int, ::std::function<void(int, ::ItemStack const&)>) /*override*/;

    virtual void startOpen(::Actor& actor) /*override*/;

    virtual void stopOpen(::Actor& actor) /*override*/;

    virtual void removeItem(int slot, int count) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI SparseContainer(
        ::Container&                                     backingContainer,
        ::SparseContainerBackingSetType                  backingSetType,
        bool                                             isClientSide,
        bool                                             isItemStackNetManagerEnabled,
        ::std::unique_ptr<::ISparseContainerSetListener> netManagerSetter,
        ::std::unique_ptr<::IPlayerContainerSetter>      playerSetter
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _clearCreatedItem(int slot);

    MCNAPI int _getAvailableAddCount(
        ::ContainerScreenContext const& context,
        ::ContainerEnumName             name,
        ::ItemStack const&              itemInSlot
    ) const;

    MCNAPI bool _isItemAllowedInSlot(::ContainerEnumName name, int slot, ::ItemStackBase const& item, int amount) const;

    MCNAPI bool _isSlotInRange(int slot) const;

    MCNAPI bool _isValidSlotForContainer(::ContainerEnumName name, int slot) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _onItemNetworkChanged(int slot, ::ItemStack const& oldItem, ::ItemStack const& newItem);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void addAvailableSetCountCallback(
        ::ContainerEnumName                               name,
        ::std::function<int(int, ::ItemStackBase const&)> availableSetCountCallback
    );

    MCNAPI void addItemAllowedInContainerCallback(
        ::ContainerEnumName                           name,
        ::std::function<bool(::ItemStackBase const&)> itemAllowedCallback
    );

    MCNAPI void addItemAllowedInSlotCallback(
        ::ContainerEnumName                                     name,
        ::std::function<bool(int, ::ItemStackBase const&, int)> itemAllowedCallback
    );

    MCNAPI void addItemAllowedToAddCallback(
        ::ContainerEnumName                           name,
        ::std::function<bool(::ItemStackBase const&)> itemAllowedCallback
    );

    MCNAPI void addItemAllowedToRemoveCallback(
        ::ContainerEnumName                           name,
        ::std::function<bool(::ItemStackBase const&)> itemAllowedCallback
    );
#endif

    MCNAPI void addItemNetworkChangedCallback(
        ::ContainerEnumName                                                name,
        ::std::function<void(int, ::ItemStack const&, ::ItemStack const&)> itemNetworkChangedCallback
    );

#if !defined(LL_PLAT_S)
    MCNAPI void addValidSlotForContainerCallback(
        ::ContainerEnumName        name,
        ::std::function<bool(int)> validSlotForContainerCallback
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ItemAddType canAdd(
        ::ContainerScreenContext const& context,
        ::FullContainerName const&      openContainerNetId,
        int                             slot,
        ::ItemStackBase const&          item,
        int                             amount
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool canConsume(::ContainerEnumName name, int const slot, int const amount) const;

    MCNAPI bool canDestroy(::ContainerEnumName name, int const slot, int const amount) const;

    MCNAPI bool canDrop(::ContainerEnumName name, int const slot, int const amount) const;
#endif

#if defined(LL_PLAT_C)
    MCAPI bool canRemove(::ContainerEnumName name, int slot, int amount) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool canRemove(::ContainerEnumName name, int const slot, int amount) const;
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)::ItemSetType canSet(
        ::ContainerScreenContext const& context,
        ::FullContainerName const&      name,
        int                             slot,
        ::ItemStackBase const&          item,
        int                             amount
    ) const;

    MCNAPI int getAvailableAddCount(::ContainerScreenContext const& context, ::ContainerEnumName name, int slot) const;

    MCNAPI int getAvailableAddCount(
        ::ContainerScreenContext const& context,
        ::ContainerEnumName             name,
        int                             slot,
        ::ItemStackBase const&          itemToAdd
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    int getAvailableSetCount(
        ::ContainerScreenContext const& context,
        ::FullContainerName const&      name,
        int                             slot,
        ::ItemStackBase const&          item
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool isClientSide() const;

    MCNAPI bool isUsingLegacyScreenTransactions() const;

    MCNAPI bool isValidSlot(::ContainerEnumName name, int slot) const;
#endif

    MCNAPI void removeItemNetworkChangedCallback(::ContainerEnumName name);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    SparseContainer(
        ::Container&                                     backingContainer,
        ::SparseContainerBackingSetType                  backingSetType,
        bool                                             isClientSide,
        bool                                             isItemStackNetManagerEnabled,
        ::std::unique_ptr<::ISparseContainerSetListener> netManagerSetter,
        ::std::unique_ptr<::IPlayerContainerSetter>      playerSetter
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SparseContainer& operator=(SparseContainer const&);
    SparseContainer();
    SparseContainer(SparseContainer const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::Container&                                     backingContainer,
        ::SparseContainerBackingSetType                  backingSetType,
        bool                                             isClientSide,
        bool                                             isItemStackNetManagerEnabled,
        ::std::unique_ptr<::ISparseContainerSetListener> netManagerSetter,
        ::std::unique_ptr<::IPlayerContainerSetter>      playerSetter
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ::ItemStack const& $getItem(int slot) const;

    MCNAPI int $getContainerSize() const;

    MCNAPI int $getMaxStackSize() const;

    MCNAPI void $containerContentChanged(int slot);

    MCNAPI void $setItem(int slot, ::ItemStack const& item);

    MCNAPI void $serverInitItemStackIds(int, int, ::std::function<void(int, ::ItemStack const&)>);

    MCNAPI void $startOpen(::Actor& actor);

    MCNAPI void $stopOpen(::Actor& actor);

    MCNAPI void $removeItem(int slot, int count);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForContainerContentChangeListener();
#endif
    // NOLINTEND
};
