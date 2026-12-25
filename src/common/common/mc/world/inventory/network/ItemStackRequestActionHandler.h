#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/world/actor/player/Player.h"

// auto generated inclusion list
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/world/TypedRuntimeId.h"
#include "mc/world/containers/ContainerEnumName.h"
#include "mc/world/inventory/network/ItemStackNetResult.h"
#include "mc/world/inventory/network/QueuedCursorItemEvent.h"
#include "mc/world/inventory/network/TypedClientNetId.h"
#include "mc/world/inventory/network/TypedServerNetId.h"

// auto generated forward declare list
// clang-format off
class Container;
class ContainerScreenContext;
class ContainerScreenValidation;
class EntityContext;
class ItemInstance;
class ItemStack;
#if defined(LL_PLAT_A)
class ItemStackNetManagerScreen;
#endif
class ItemStackNetManagerServer;
#if defined(LL_PLAT_A)
class ItemStackRequestAction;
#endif
class ItemStackRequestActionCraftHandler;
#if defined(LL_PLAT_A)
class ItemStackRequestActionDrop;
#endif
class ItemStackRequestActionTransferBase;
class Player;
class ScreenHandlerBase;
class SimpleSparseContainer;
struct ContainerRuntimeIdTag;
struct ContainerValidationCraftInputs;
struct ContainerValidationResult;
struct ContainerValidationSlotData;
struct CursorDragDeferredSlot;
struct FullContainerName;
struct ItemStackLegacyRequestIdTag;
struct ItemStackNetIdTag;
struct ItemStackRequestHandlerSlotInfo;
struct ItemStackRequestIdTag;
struct ItemStackRequestSlotInfo;
struct ItemStackResponseContainerInfo;
// clang-format on

class ItemStackRequestActionHandler {
public:
    // ItemStackRequestActionHandler inner types declare
    // clang-format off
    struct PlayerLegacyRequestSlotIdAssignment;
    struct RequestSlotIdAssignment;
    struct RequestIdAssignments;
    struct ScreenData;
    // clang-format on

    // ItemStackRequestActionHandler inner types define
    enum class RemoveType : int {
        Drop         = 0,
        DropRandomly = 1,
        Destroy      = 2,
        Consume      = 3,
    };

    struct PlayerLegacyRequestSlotIdAssignment {
    public:
        // member variables
        // NOLINTBEGIN
        ::ContainerEnumName const                                                mContainerName;
        ::ContainerRuntimeId const                                               mContainerRuntimeId;
        ::std::vector<::std::pair<::ItemStackLegacyRequestId, ::ItemStackNetId>> mSlots;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI PlayerLegacyRequestSlotIdAssignment(::ContainerEnumName containerName, ::Container& container);
#endif

#if defined(LL_PLAT_A)
        MCNAPI ~PlayerLegacyRequestSlotIdAssignment();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        PlayerLegacyRequestSlotIdAssignment(::ContainerEnumName containerName, ::Container& container);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        PlayerLegacyRequestSlotIdAssignment();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void* $constructor(::ContainerEnumName containerName, ::Container& container);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct RequestSlotIdAssignment {
    public:
        // member variables
        // NOLINTBEGIN
        uchar            mSlot;
        ::ItemStackNetId mServerNetId;
        // NOLINTEND
    };

    struct RequestIdAssignments {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::chrono::steady_clock::time_point mExpireTime;
        ::std::unordered_map<
            ::ContainerRuntimeId,
            ::std::unordered_map<uchar, ::ItemStackRequestActionHandler::RequestSlotIdAssignment>>
            mContainers;
        // NOLINTEND
    };

    struct ScreenData {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::unique_ptr<::ItemStackRequestActionCraftHandler> mCraftRequestHandler;
        ::std::unique_ptr<::ScreenHandlerBase>                  mScreenHandler;
        ::std::unordered_map<::ContainerRuntimeId, ::std::shared_ptr<::SimpleSparseContainer>>
            mRuntimeIdSparseContainerMap;
        ::std::unordered_map<::ItemStackRequestId, ::ItemStackRequestActionHandler::RequestIdAssignments>
            mRecentRequests;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~ScreenData();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Player&                    mPlayer;
    ::ItemStackNetManagerServer& mItemStackNetManager;
    ::ContainerRuntimeId const   mPlayerArmorContainerRuntimeId;
    ::ContainerRuntimeId const   mPlayerHandContainerRuntimeId;
    ::ContainerRuntimeId const   mPlayerUIContainerRuntimeId;
    ::std::array<::ItemStackRequestActionHandler::PlayerLegacyRequestSlotIdAssignment, 3> mPlayerLegacyRequests;
    ::std::chrono::steady_clock::time_point                                               mLastTime;
    ::WeakRef<::EntityContext>                                                            mCurrentRequestScreen;
    ::ItemStackRequestId                                                                  mClientRequestId;
    ::std::vector<::ItemStackResponseContainerInfo>                                       mResponseContainerInfos;
    ::std::map<::std::string, ::std::vector<::std::string>>                               mFilteredStrings;
    ::std::map<::std::string, ::std::vector<::std::string>>                               mStrings;
    ::std::unique_ptr<::ContainerScreenValidation>                                        mScreenValidation;
    ::std::vector<::QueuedCursorItemEvent>                                                mQueuedCursorItemEvents;
    ::std::vector<::CursorDragDeferredSlot>                                               mCursorDragDeferredSlots;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ItemStackRequestActionHandler(::ItemStackNetManagerServer& itemStackNetManager, ::Player& player);

    MCNAPI ~ItemStackRequestActionHandler();

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void _addResponseSlotInfo(::ItemStackRequestHandlerSlotInfo const& slotInfo, ::ItemStack const& item);

#if defined(LL_PLAT_A)
    MCNAPI void _cacheLegacySlotIdAssignment(
        ::ContainerEnumName               containerName,
        uchar const                       slot,
        ::ItemStackLegacyRequestId const& legacyClientRequestId,
        ::ItemStackNetId const&           serverNetId
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void _cacheSlotIdAssigment(
        ::ContainerRuntimeId const& containerRuntimeId,
        uchar                       requestSlot,
        uchar                       slot,
        ::ItemStackNetId const&     serverNetId
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _cacheSlotIdAssigment(
        ::ContainerRuntimeId const& containerRuntimeId,
        uchar const                 requestSlot,
        uchar const                 slot,
        ::ItemStackNetId const&     serverNetId
    );

    MCNAPI ::ItemStackNetResult _getItemStackNetResult(::ContainerValidationResult const& result);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::shared_ptr<::SimpleSparseContainer> _getOrInitSparseContainer(
        ::FullContainerName const& openContainerId
    );

#if defined(LL_PLAT_A)
    MCNAPI ::ItemStackNetResult _handleDrop(::ItemStackRequestActionDrop const& requestAction);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ItemStackNetResult _handleRemove(
        ::ItemStackRequestActionTransferBase const& requestAction,
        ::ItemStack&                                removedItem,
        ::ItemStackRequestActionHandler::RemoveType removeType
    );

#if !defined(LL_PLAT_A)
    MCAPI ::ItemStackNetResult _handleTransfer(
        ::ItemStackRequestActionTransferBase const& requestAction,
        bool                                        isSrcHintSlot,
        bool                                        isDstHintSlot,
        bool                                        isSwap
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ItemStackNetResult _handleTransfer(
        ::ItemStackRequestActionTransferBase const& requestAction,
        bool const                                  isSrcHintSlot,
        bool const                                  isDstHintSlot,
        bool const                                  isSwap
    );

    MCNAPI void _initScreen(::ItemStackNetManagerScreen& screen);
#endif

    MCNAPI void _queueCursorEvent(
        ::ItemStackRequestActionTransferBase const& requestAction,
        ::ContainerValidationResult const&          result,
        bool                                        isSwap
    );

    MCNAPI void _queueCursorGrab(::ItemStack const& item, ::QueuedCursorItemEvent::DispatchPolicy dispatchPolicy);

    MCNAPI void _queueCursorRelease(::ItemStack const& item, ::QueuedCursorItemEvent::DispatchPolicy dispatchPolicy);

    MCNAPI void _sendCursorItemEvent(::QueuedCursorItemEvent::Type type, ::ItemStack const& item);

    MCNAPI void _trackCursorDragDeferredSlot(
        ::ContainerEnumName                  containerName,
        ::ContainerValidationSlotData const& slotData,
        ::ItemStack const&                   item
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ItemStackRequestActionHandler::ScreenData* _tryGetCurrentScreenData() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ItemStackRequestHandlerSlotInfo _validateRequestSlot(
        ::ItemStackRequestSlotInfo const& requestSlotInfo,
        bool                              isItemRequired,
        bool                              isHintSlot
    );

#if defined(LL_PLAT_A)
    MCNAPI void addFilteredStrings(::ItemStackRequestId requestId, ::std::vector<::std::string> filteredStrings);
#endif

    MCNAPI void addStrings(::ItemStackRequestId requestId, ::std::vector<::std::string> strings);

#if defined(LL_PLAT_A)
    MCNAPI void beginRequest(::ItemStackRequestId const& clientRequestId, ::ItemStackNetManagerScreen& screen);

    MCNAPI void clearCursorDragDeferredSlots();

    MCNAPI ::std::tuple<::ItemStackNetResult, ::std::vector<::ItemStackResponseContainerInfo>>
    endRequest(::ItemStackNetResult const currentResult);

    MCNAPI void endRequestBatch();
#endif

#if !defined(LL_PLAT_C)
    MCNAPI ::std::vector<::std::string> const& getFilteredStrings(::ItemStackRequestId requestId) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ItemStackRequestId const& getRequestId() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ContainerScreenContext const& getScreenContext() const;

#if !defined(LL_PLAT_C)
    MCNAPI ::std::vector<::std::string> const& getStrings(::ItemStackRequestId requestId) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ItemStackNetResult handleRequestAction(::ItemStackRequestAction const& requestAction);

    MCNAPI bool hasFilteredStrings(::ItemStackRequestId requestId) const;

    MCNAPI bool isValidationCraftingImplemented();
#endif

    MCNAPI void normalTick();

#if defined(LL_PLAT_A)
    MCNAPI void sendCursorDragDeferredReleases();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::std::vector<::ItemInstance>
    tryCraft(::std::unique_ptr<::ContainerValidationCraftInputs> craftInputs, uchar numCrafts);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::ItemInstance>
    tryCraft(::std::unique_ptr<::ContainerValidationCraftInputs> craftInputs, uchar const numCrafts);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ItemStackRequestActionHandler& operator=(ItemStackRequestActionHandler const&);
    ItemStackRequestActionHandler();
    ItemStackRequestActionHandler(ItemStackRequestActionHandler const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ItemStackNetManagerServer& itemStackNetManager, ::Player& player);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
