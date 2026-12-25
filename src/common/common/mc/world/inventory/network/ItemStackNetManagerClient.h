#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/deps/shared_types/legacy/ContainerType.h"
#if defined(LL_PLAT_A)
#include "mc/events/TextProcessingEventOrigin.h"
#endif
#include "mc/world/containers/ContainerEnumName.h"
#include "mc/world/containers/FullContainerName.h"
#include "mc/world/inventory/ContainerWeakRef.h"
#if defined(LL_PLAT_S)
#include "mc/world/inventory/network/HistoricPredictionData.h"
#include "mc/world/inventory/network/ItemStackNetIdVariant.h"
#endif
#include "mc/world/inventory/network/ItemStackNetManagerBase.h"
#if !defined(LL_PLAT_S)
#include "mc/world/inventory/network/ItemStackRequestScreen.h"
#endif
#include "mc/world/inventory/network/TypedClientNetId.h"
#if defined(LL_PLAT_S)
#include "mc/world/inventory/network/TypedServerNetId.h"
#endif
#include "mc/world/inventory/simulation/SparseContainerBackingSetType.h"
#if defined(LL_PLAT_S)
#include "mc/world/item/ItemStack.h"
#include "mc/world/item/ItemStackBase.h"
#endif

// auto generated forward declare list
// clang-format off
class BlockSource;
class ClientScratchContainer;
class Container;
class ContainerModel;
class EntityContext;
class IPlayerContainerSetter;
class ISparseContainerSetListener;
#if !defined(LL_PLAT_S)
class ItemStack;
#endif
class ItemStackNetManagerScreen;
#if !defined(LL_PLAT_S)
class ItemStackRequestAction;
#endif
class ItemStackRequestBatch;
class ItemStackRequestData;
class Player;
class SparseContainer;
class SparseContainerClient;
#if !defined(LL_PLAT_S)
struct HistoricPredictionData;
#endif
#if defined(LL_PLAT_A)
struct ItemStackLegacyRequestIdTag;
#endif
#if defined(LL_PLAT_S)
struct ItemStackNetIdTag;
#endif
struct ItemStackRequestIdTag;
#if defined(LL_PLAT_A)
struct ItemStackRequestScope;
#endif
#if !defined(LL_PLAT_S)
struct ItemStackResponseInfo;
#endif
#if defined(LL_PLAT_A)
struct OwnedItemStackRequestScope;
#endif
// clang-format on

class ItemStackNetManagerClient : public ::ItemStackNetManagerBase {
public:
    // ItemStackNetManagerClient inner types declare
    // clang-format off
    struct OpenSessionContainerData;
    struct PredictiveContainer;
    struct ClientScreenData;
    struct OwningPredictiveContainer;
    // clang-format on

    // ItemStackNetManagerClient inner types define
    struct OpenSessionContainerData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ContainerWeakRef                                mContainerWeakRef;
        ::ItemStackNetManagerClient::PredictiveContainer* mContainer;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~OpenSessionContainerData();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        OpenSessionContainerData(::ContainerWeakRef const&, ::ItemStackNetManagerClient::PredictiveContainer*);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        OpenSessionContainerData();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct PredictiveContainer {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::shared_ptr<::SparseContainerClient>                                          mSparseContainer;
        ::std::unordered_map<::ItemStackRequestId, ::std::vector<::HistoricPredictionData>> mHistoricPredictions;
        ::std::unordered_map<::ItemStackRequestId, ::std::vector<::HistoricPredictionData>> mZeroedOutItems;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
#if defined(LL_PLAT_S)
        virtual ~PredictiveContainer() = default;
#endif

#if !defined(LL_PLAT_S)
        virtual ~PredictiveContainer();
#endif
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI PredictiveContainer(
            ::Container&                                     backingContainer,
            ::SparseContainerBackingSetType                  backingSetType,
            bool                                             isItemStackNetManagerEnabled,
            ::std::unique_ptr<::ISparseContainerSetListener> netManagerSetter,
            ::std::unique_ptr<::IPlayerContainerSetter>      playerContainerSetter
        );
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_C)
        PredictiveContainer(
            ::Container&                                     backingContainer,
            ::SparseContainerBackingSetType                  backingSetType,
            bool                                             isItemStackNetManagerEnabled,
            ::std::unique_ptr<::ISparseContainerSetListener> netManagerSetter,
            ::std::unique_ptr<::IPlayerContainerSetter>      playerContainerSetter
        );
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        PredictiveContainer();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void* $constructor(
            ::Container&                                     backingContainer,
            ::SparseContainerBackingSetType                  backingSetType,
            bool                                             isItemStackNetManagerEnabled,
            ::std::unique_ptr<::ISparseContainerSetListener> netManagerSetter,
            ::std::unique_ptr<::IPlayerContainerSetter>      playerContainerSetter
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
        // vftables
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI static void** $vftable();
#endif
        // NOLINTEND
    };

    struct ClientScreenData {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::unordered_map<::ContainerEnumName, ::std::unordered_set<uchar>> mLegacyTransactionSetItemSlots;
        ::std::unordered_map<::ItemStackRequestId, ::std::vector<::ItemStackNetManagerClient::PredictiveContainer*>>
                                                                   mRequestContainers;
        ::std::vector<::std::unique_ptr<::ClientScratchContainer>> mClientScratchContainers;
        ::std::vector<::std::unique_ptr<::ItemStackNetManagerClient::PredictiveContainer>>
            mPlayerOwnedPredictiveContainers;
        ::std::vector<::std::unique_ptr<::ItemStackNetManagerClient::PredictiveContainer>>
            mOpenSessionPredictiveContainers;
        ::std::unordered_map<::FullContainerName, ::ItemStackNetManagerClient::OpenSessionContainerData>
            mOpenSessionContainerMap;
        ::std::unordered_map<::FullContainerName, ::ItemStackNetManagerClient::OpenSessionContainerData>
            mHudContainerMap;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI ClientScreenData(::ItemStackNetManagerClient::ClientScreenData&&);

        MCNAPI ::ItemStackNetManagerClient::ClientScreenData&
        operator=(::ItemStackNetManagerClient::ClientScreenData&&);

        MCNAPI ~ClientScreenData();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ClientScreenData() = default;

#if defined(LL_PLAT_S)
        ClientScreenData(::ItemStackNetManagerClient::ClientScreenData&&) = default;

        ::ItemStackNetManagerClient::ClientScreenData&
        operator=(::ItemStackNetManagerClient::ClientScreenData&&) = default;
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ClientScreenData& operator=(ClientScreenData const&);
        ClientScreenData(ClientScreenData const&);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI void* $constructor(::ItemStackNetManagerClient::ClientScreenData&&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct OwningPredictiveContainer : public ::ItemStackNetManagerClient::PredictiveContainer {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::shared_ptr<::ContainerModel> mOwnedContainer;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        virtual ~OwningPredictiveContainer() /*override*/ = default;
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        OwningPredictiveContainer(
            ::std::shared_ptr<::ContainerModel>,
            ::Container&,
            ::SparseContainerBackingSetType,
            bool,
            ::std::unique_ptr<::ISparseContainerSetListener>,
            ::std::unique_ptr<::IPlayerContainerSetter>
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        OwningPredictiveContainer();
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
#if defined(LL_PLAT_A)
        MCNAPI static void** $vftable();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    bool                                       mIsHandlingResponse;
    ::std::unique_ptr<::ItemStackRequestData>  mRequest;
    ::std::unique_ptr<::ItemStackRequestBatch> mRequestBatch;
    ::WeakRef<::EntityContext>                 mRequestScreen;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~ItemStackNetManagerClient() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~ItemStackNetManagerClient() /*override*/;
#endif

    virtual ::SparseContainer* initOpenContainer(
        ::BlockSource&             region,
        ::FullContainerName const& openContainerId,
        ::ContainerWeakRef const&  containerWeakRef
    ) /*override*/;

    virtual ::ItemStackRequestId getRequestId() const /*override*/;

    virtual bool allowInventoryTransactionManager() const /*override*/;

    virtual void beginCursorItemDrag() /*override*/;

    virtual void endCursorItemDrag() /*override*/;

    virtual ::gsl::final_action<::std::function<void()>> _tryBeginClientLegacyTransactionRequest() /*override*/;

    virtual void _addLegacyTransactionRequestSetItemSlot(
        ::ItemStackNetManagerScreen&         screen,
        ::SharedTypes::Legacy::ContainerType containerType,
        int                                  slot
    ) /*override*/;

    virtual void _initScreen(::ItemStackNetManagerScreen& screen) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ItemStackNetManagerClient(::Player& localPlayer, bool isEnabled);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void _beginRequest(::ItemStackRequestScreen screen);

    MCNAPI void _clearPredictiveContainerRequest(
        ::ItemStackRequestId const&                       requestId,
        ::ItemStackNetManagerClient::PredictiveContainer& predictiveContainer,
        bool                                              shouldBeEmpty
    );

    MCNAPI void _endRequest();

    MCNAPI ::std::unique_ptr<::ItemStackRequestData> _endTakeRequest();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ItemStackLegacyRequestId _getLegacyTransactionRequest() const;

    MCNAPI ::std::unordered_map<::ContainerEnumName, ::std::unordered_set<uchar>>
    _getLegacyTransactionSetItemSlots() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::ItemStackNetManagerClient::ClientScreenData const* _tryGetCurrentClientScreen() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::ItemStackNetManagerClient::ClientScreenData* _tryGetCurrentClientScreen();

    MCNAPI void addContainerToRequest(::ItemStackRequestId requestId, ::Container* container);

    MCNAPI void addRequestAction(::std::unique_ptr<::ItemStackRequestAction> requestAction);
#endif

#if defined(LL_PLAT_A)
    MCNAPI int addRequestToFilterString(::std::string const& stringToFilter, ::TextProcessingEventOrigin const origin);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void cacheHistoricPrediction(
        ::Container*                container,
        ::ItemStackRequestId const& requestId,
        int                         slot,
        ::ItemStack&&               item
    );

    MCNAPI void
    cacheZeroedOutItem(::Container* container, ::ItemStackRequestId const& requestId, int slot, ::ItemStack&& item);

    MCNAPI void clearZeroedOutItem(::Container* container, ::ItemStackRequestId const& requestId, int slot);

    LL_PLATVAL_CA(
        MCAPI,
        MCNAPI
    )::std::unordered_map<::FullContainerName, ::std::shared_ptr<::Container>> getPredictiveContainers();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void handleItemStackResponse(::std::vector<::ItemStackResponseInfo> const& responses);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool hasActiveRequest() const;

    MCNAPI ::OwnedItemStackRequestScope
    tryBeginOwnedRequest(::std::shared_ptr<::ItemStackRequestData> result, ::ItemStackRequestScreen screen);

    MCNAPI ::ItemStackRequestScope tryBeginRequest();
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) void trySendBatch();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ItemStackNetManagerClient(::ItemStackNetManagerClient const&) = default;

    ItemStackNetManagerClient(::ItemStackNetManagerClient&&) = default;

#if !defined(LL_PLAT_A)
    ItemStackNetManagerClient(::Player& localPlayer, bool isEnabled);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ItemStackNetManagerClient& operator=(ItemStackNetManagerClient const&);
    ItemStackNetManagerClient();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Player& localPlayer, bool isEnabled);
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
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ::SparseContainer* $initOpenContainer(
        ::BlockSource&             region,
        ::FullContainerName const& openContainerId,
        ::ContainerWeakRef const&  containerWeakRef
    );

    MCNAPI ::ItemStackRequestId $getRequestId() const;

    MCNAPI bool $allowInventoryTransactionManager() const;

    MCNAPI void $beginCursorItemDrag();

    MCNAPI void $endCursorItemDrag();

    MCNAPI ::gsl::final_action<::std::function<void()>> $_tryBeginClientLegacyTransactionRequest();

    MCNAPI void $_addLegacyTransactionRequestSetItemSlot(
        ::ItemStackNetManagerScreen&         screen,
        ::SharedTypes::Legacy::ContainerType containerType,
        int                                  slot
    );

    MCNAPI void $_initScreen(::ItemStackNetManagerScreen& screen);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
