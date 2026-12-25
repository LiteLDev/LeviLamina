#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/deps/shared_types/legacy/ContainerType.h"
#include "mc/world/ContainerID.h"
#include "mc/world/containers/ContainerEnumName.h"
#include "mc/world/containers/managers/IContainerManager.h"
#include "mc/world/containers/managers/controllers/ContainerManagerController.h"
#include "mc/world/inventory/network/ContainerScreenContext.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class BlockPos;
#endif
class ContainerModel;
class DynamicContainerTracker;
#if !defined(LL_PLAT_S)
class HashedString;
#endif
class IContainerRegistryAccess;
class ItemStack;
class Player;
namespace Bedrock::PubSub { class Subscription; }
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
namespace Bedrock::PubSub::ThreadModel { struct SingleThreaded; }
#if !defined(LL_PLAT_S)
struct ActorUniqueID;
#endif
struct FullContainerName;
struct PlayerContainerRefresher;
// clang-format on

class ContainerManagerModel : public ::IContainerManager {
public:
    // ContainerManagerModel inner types define
    using DynamicContainerPublisher =
        ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>;

public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::std::unique_ptr<::PlayerContainerRefresher>> mContainerRefresher;
    ::gsl::not_null<::std::shared_ptr<::DynamicContainerTracker>>  mDynamicContainerTracker;
    ::WeakRef<::IContainerRegistryAccess>                          mRegistryAccess;
    ::Player&                                                      mPlayer;
    ::std::vector<::ItemStack>                                     mLastSlots;
    ::ContainerID                                                  mContainerId;
    ::SharedTypes::Legacy::ContainerType                           mContainerType;
    ::std::unique_ptr<
        ::Bedrock::PubSub::
            Publisher<void(::SharedTypes::Legacy::ContainerType), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0>>
        mContainerTypeSubscribers;
    ::std::unordered_map<::ContainerManagerController const*, ::std::function<void(::ContainerManagerModel&)>>
                                                                             mInformControllerOfDestructionCallbacks;
    ::ContainerScreenContext                                                 mScreenContext;
    ::std::unordered_map<::std::string, ::std::shared_ptr<::ContainerModel>> mContainers;
    ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>
        mOnDynamicContainerChangePublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ContainerManagerModel() /*override*/;

    virtual bool tick();

    virtual ::ContainerID getContainerId() const /*override*/;

    virtual void setContainerId(::ContainerID id) /*override*/;

    virtual ::SharedTypes::Legacy::ContainerType getContainerType() const /*override*/;

    virtual void setContainerType(::SharedTypes::Legacy::ContainerType type) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    registerContainerTypeListener(::std::function<void(::SharedTypes::Legacy::ContainerType)> callback) const
        /*override*/;

    virtual void debitPlayerLevels(int levels);

    virtual bool isCreativeMode() const;

    virtual bool isClientSide() const;

    virtual bool isServerAuthoritative() const;

    virtual bool isValid(float pickRange);

    virtual void serverInitItemStackIds() /*override*/;

    virtual void
    setFullContainerSlot(int slot, ::FullContainerName const& name, ::ItemStack const& item, bool) /*override*/;

    virtual ::ItemStack const& getFullContainerSlot(int slot, ::FullContainerName const& name) const /*override*/;

    virtual void broadcastChanges() /*override*/;

    virtual ::ContainerScreenContext _postInit() = 0;

    virtual void _onDynamicContainerContentsChanged();

    virtual void setSelectedRecipeIndex(int recipeIndex, bool fromNetwork) /*override*/;

    virtual ::std::optional<int> getSelectedRecipeIndex() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) ContainerManagerModel(::ContainerID containerId, ::Player& player);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _addContainer(::std::shared_ptr<::ContainerModel> containerModel);

#if defined(LL_PLAT_A)
    MCNAPI ::ContainerScreenContext _containerScreenContext(::BlockPos const& blockPos);

    MCNAPI ::ContainerScreenContext _containerScreenContext(::ActorUniqueID const actorId);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::shared_ptr<::ContainerModel> _getContainer(
        ::ContainerEnumName collectionEnumName
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI bool _isPlayerInRangeOfPosition(::BlockPos const& blockPos, float pickRange) const;
#endif

    MCNAPI void addDynamicContainer(::std::shared_ptr<::ContainerModel> model);

#if !defined(LL_PLAT_S)
    MCNAPI ::std::string getBlockDisplayName(::BlockPos const& blockPos) const;

    MCNAPI ::HashedString getBlockLocName(::BlockPos const& blockPos) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::unordered_map<::std::string, ::std::shared_ptr<::ContainerModel>>& getContainers();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::HashedString getEntityLocName(::ActorUniqueID const& actorUniqueID) const;

    MCNAPI ::std::string getEntityName(::ActorUniqueID const& actorUniqueID) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Player& getPlayer() const;

    MCNAPI int getPlayerLevels() const;

    MCNAPI ::ContainerScreenContext const& getScreenContext() const;

    MCNAPI void grantExperience(int amount);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void postInit();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContainerManagerModel& operator=(ContainerManagerModel const&);
    ContainerManagerModel();
    ContainerManagerModel(ContainerManagerModel const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void _appendCopies(::std::vector<::ItemStack>& out, ::std::vector<::ItemStack> const& items);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::ContainerID containerId, ::Player& player);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $tick();

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::ContainerID $getContainerId() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $setContainerId(::ContainerID id);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::SharedTypes::Legacy::ContainerType $getContainerType() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $setContainerType(::SharedTypes::Legacy::ContainerType type);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::PubSub::Subscription $registerContainerTypeListener(
        ::std::function<void(::SharedTypes::Legacy::ContainerType)> callback
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $debitPlayerLevels(int levels);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isCreativeMode() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isClientSide() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isServerAuthoritative() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isValid(float pickRange);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $serverInitItemStackIds();

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $setFullContainerSlot(int slot, ::FullContainerName const& name, ::ItemStack const& item, bool);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ItemStack const& $getFullContainerSlot(
        int                        slot,
        ::FullContainerName const& name
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $broadcastChanges();

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $_onDynamicContainerContentsChanged();

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $setSelectedRecipeIndex(int recipeIndex, bool fromNetwork);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::std::optional<int> $getSelectedRecipeIndex() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
