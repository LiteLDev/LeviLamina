#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/OwnerPtr.h"
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/deps/shared_types/legacy/ContainerType.h"
#include "mc/world/inventory/network/TypedClientNetId.h"

// auto generated forward declare list
// clang-format off
class BlockSource;
class ContainerScreenContext;
class ContainerWeakRef;
class EntityRegistry;
class ItemStack;
class ItemStackNetManagerScreen;
class ItemStackNetManagerScreenStack;
class ItemStackRequestAction;
class Player;
class SparseContainer;
struct FullContainerName;
struct ItemStackLegacyRequestIdTag;
struct ItemStackRequestIdTag;
// clang-format on

class ItemStackNetManagerBase {
public:
    // ItemStackNetManagerBase inner types define
    using BaseContainerSetter = ::std::function<void(::ItemStack const&)>;

    using LegacyRequestScope = ::gsl::final_action<::std::function<void()>>;

public:
    // member variables
    // NOLINTBEGIN
    bool const                                          mIsEnabled;
    bool const                                          mIsClientSide;
    ::Player&                                           mPlayer;
    ::WeakRef<::EntityRegistry>                         mLevelWeakRegistry;
    ::OwnerPtr<::EntityRegistry>                        mEntityRegistry;
    ::std::unique_ptr<::ItemStackNetManagerScreenStack> mScreenStack;
    bool                                                mCurrentRequestHasCraftAction;
    ::ItemStackLegacyRequestId                          mLegacyTransactionRequestId;
    bool                                                mCursorItemDragActive;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ItemStackNetManagerBase();

    virtual bool isEnabled() const;

    virtual ::ItemStackRequestId getRequestId() const = 0;

    virtual bool retainSetItemStackNetIdVariant() const;

    virtual bool allowInventoryTransactionManager() const = 0;

#if !defined(LL_PLAT_A)
    virtual ::gsl::final_action<::std::function<void()>> _tryBeginClientLegacyTransactionRequest();
#endif

    virtual void onContainerScreenOpen(::ContainerScreenContext const& screenContext);

    virtual void onContainerScreenClose();

    virtual ::SparseContainer* initOpenContainer(
        ::BlockSource&             region,
        ::FullContainerName const& openContainerId,
        ::ContainerWeakRef const&  containerWeakRef
    );

    virtual void beginCursorItemDrag() = 0;

    virtual void endCursorItemDrag() = 0;

#if defined(LL_PLAT_A)
    virtual ::gsl::final_action<::std::function<void()>> _tryBeginClientLegacyTransactionRequest();
#endif

    virtual void _addLegacyTransactionRequestSetItemSlot(
        ::ItemStackNetManagerScreen&         screen,
        ::SharedTypes::Legacy::ContainerType containerType,
        int                                  slot
    );

    virtual void _initScreen(::ItemStackNetManagerScreen& screen);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ItemStackNetManagerBase(::Player& player, bool isClientSide, bool isEnabled);

#if defined(LL_PLAT_A)
    MCNAPI ::ItemStackNetManagerScreenStack& _getScreenStack();
#endif

    MCNAPI bool _isRequestActionAllowed(::ItemStackRequestAction const& requestAction);

    MCNAPI void _pushScreen(::ContainerScreenContext screenContext);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ContainerScreenContext const& getScreenContext() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isClientSide() const;

    MCNAPI bool isCursorItemDragActive() const;

    MCNAPI bool isScreenOpen() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ItemStackNetManagerBase& operator=(ItemStackNetManagerBase const&);
    ItemStackNetManagerBase();
    ItemStackNetManagerBase(ItemStackNetManagerBase const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::gsl::final_action<::std::function<void()>>
    _tryBeginClientLegacyTransactionRequest(::Player* player);
#endif

    MCNAPI static bool setPlayerContainer(
        ::Player&                                        player,
        ::SharedTypes::Legacy::ContainerType             containerType,
        int                                              slot,
        ::ItemStack const&                               item,
        ::ItemStack&                                     slotItem,
        ::std::function<void(::ItemStack const&)> const& callback
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Player& player, bool isClientSide, bool isEnabled);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isEnabled() const;

    MCNAPI bool $retainSetItemStackNetIdVariant() const;

#if !defined(LL_PLAT_A)
    MCAPI ::gsl::final_action<::std::function<void()>> $_tryBeginClientLegacyTransactionRequest();
#endif

    MCNAPI void $onContainerScreenOpen(::ContainerScreenContext const& screenContext);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $onContainerScreenClose();

    MCNAPI ::SparseContainer* $initOpenContainer(
        ::BlockSource&             region,
        ::FullContainerName const& openContainerId,
        ::ContainerWeakRef const&  containerWeakRef
    );

#if defined(LL_PLAT_A)
    MCNAPI ::gsl::final_action<::std::function<void()>> $_tryBeginClientLegacyTransactionRequest();
#endif

    MCNAPI void $_addLegacyTransactionRequestSetItemSlot(
        ::ItemStackNetManagerScreen&         screen,
        ::SharedTypes::Legacy::ContainerType containerType,
        int                                  slot
    );

    MCNAPI void $_initScreen(::ItemStackNetManagerScreen& screen);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
