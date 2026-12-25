#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/ContainerType.h"
#include "mc/world/ContainerContentChangeListener.h"
#include "mc/world/ContainerID.h"
#include "mc/world/containers/managers/IContainerManager.h"

// auto generated forward declare list
// clang-format off
class Container;
class DynamicContainerTracker;
class ItemStack;
class Player;
namespace Bedrock::PubSub { class Subscription; }
namespace Bedrock::PubSub { template <typename T0, typename T1, auto T2> class Publisher; }
namespace Bedrock::PubSub::ThreadModel { struct SingleThreaded; }
struct PlayerContainerRefresher;
// clang-format on

class BaseContainerMenu : public ::ContainerContentChangeListener, public ::IContainerManager {
public:
    // member variables
    // NOLINTBEGIN
    ::Player&                                     mPlayer;
    ::std::vector<::ItemStack>                    mLastSlots;
    ::std::unique_ptr<::PlayerContainerRefresher> mContainerRefresher;
    ::std::shared_ptr<::DynamicContainerTracker>  mDynamicContainerTracker;
    ::ContainerID                                 mContainerId;
    ::SharedTypes::Legacy::ContainerType          mContainerType;
    int                                           mTicksSinceLastCleanup;
    ::std::unique_ptr<
        ::Bedrock::PubSub::
            Publisher<void(::SharedTypes::Legacy::ContainerType), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0>>
        mContainerTypeSubscribers;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseContainerMenu() /*override*/;

    virtual void removeSlot(int slot, int count) = 0;

    virtual bool isSlotDirty(int slot);

    virtual bool isResultSlot(int slot);

    virtual void containerContentChanged(int slot) /*override*/;

    virtual void serverInitItemStackIds() = 0;

    virtual ::std::vector<::ItemStack> getItemCopies() const = 0;

    virtual void setSlot(int, ::ItemStack const&, bool) = 0;

    virtual ::ItemStack const& getSlot(int slot) const = 0;

    virtual void setData(int, int) /*override*/;

    virtual void setSelectedRecipeIndex(int, bool) /*override*/;

    virtual ::std::optional<int> getSelectedRecipeIndex() const /*override*/;

    virtual ::ContainerID getContainerId() const /*override*/;

    virtual void setContainerId(::ContainerID id) /*override*/;

    virtual ::SharedTypes::Legacy::ContainerType getContainerType() const /*override*/;

    virtual void setContainerType(::SharedTypes::Legacy::ContainerType type) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    registerContainerTypeListener(::std::function<void(::SharedTypes::Legacy::ContainerType)> callback) const
        /*override*/;

    virtual void broadcastChanges() /*override*/;

    virtual ::Container* _getContainer() const = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BaseContainerMenu(::Player& player, ::SharedTypes::Legacy::ContainerType containerType);

    MCNAPI void _saveLastSlots(::Container* container);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BaseContainerMenu(::Player& player, ::SharedTypes::Legacy::ContainerType containerType);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseContainerMenu& operator=(BaseContainerMenu const&);
    BaseContainerMenu();
    BaseContainerMenu(BaseContainerMenu const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Player& player, ::SharedTypes::Legacy::ContainerType containerType);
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
    MCNAPI bool $isSlotDirty(int slot);

    MCNAPI bool $isResultSlot(int slot);

    MCNAPI void $containerContentChanged(int slot);

    MCNAPI void $setData(int, int);

    MCNAPI void $setSelectedRecipeIndex(int, bool);

    MCNAPI ::std::optional<int> $getSelectedRecipeIndex() const;

    MCNAPI ::ContainerID $getContainerId() const;

    MCNAPI void $setContainerId(::ContainerID id);

    MCNAPI ::SharedTypes::Legacy::ContainerType $getContainerType() const;

    MCNAPI void $setContainerType(::SharedTypes::Legacy::ContainerType type);

    MCNAPI ::Bedrock::PubSub::Subscription
    $registerContainerTypeListener(::std::function<void(::SharedTypes::Legacy::ContainerType)> callback) const;

    MCNAPI void $broadcastChanges();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForIContainerManager();
#endif
    // NOLINTEND
};
