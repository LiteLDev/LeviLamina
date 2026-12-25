#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/util/CallbackToken.h"
#include "mc/world/inventory/network/ItemStackNetManagerBase.h"
#include "mc/world/inventory/network/ItemStackRequestData.h"
#include "mc/world/level/Tick.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BlockPos;
#endif
class ContainerScreenContext;
#if defined(LL_PLAT_A)
class ItemStack;
#endif
class ItemStackNetManagerScreen;
class ItemStackRequestActionHandler;
class ItemStackRequestBatch;
class ServerPlayer;
class TextFilteringProcessor;
struct ItemStackLegacyRequestIdTag;
struct ItemStackRequestIdTag;
#if defined(LL_PLAT_A)
struct ItemStackRequestSlotInfo;
#endif
struct LegacySetSlot;
template <typename T0, typename T1, T1 T2> class TypedClientNetId;
template <typename T0> class CallbackTokenContext;
// clang-format on

class ItemStackNetManagerServer : public ::ItemStackNetManagerBase {
public:
    // ItemStackNetManagerServer inner types define
    enum class TextFilterState : int {
        None     = 0,
        Waiting  = 1,
        Timedout = 2,
    };

    using RetainScope = ::gsl::final_action<::std::function<void()>>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::ItemStackRequestActionHandler> mRequestActionHandler;
    bool                                               mRetainSetItemStackNetIdVariants;
    ::ItemStackNetManagerServer::TextFilterState       mTextFilterState;
    ::std::queue<::std::unique_ptr<::ItemStackRequestData>, ::std::deque<::std::unique_ptr<::ItemStackRequestData>>>
                                                                       mRequestsQueue;
    ::Bedrock::NonOwnerPointer<::TextFilteringProcessor>               mTextFilteringProcessor;
    ::Tick                                                             mTextFilterRequestTimer;
    ::Tick const                                                       mTextFilterRequestTimeout;
    ::CallbackToken                                                    mTextFilterRequestToken;
    ::std::unique_ptr<::CallbackTokenContext<::std::function<void()>>> mOnContainerScreenCloseCB;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ItemStackNetManagerServer() /*override*/;

    virtual ::ItemStackRequestId getRequestId() const /*override*/;

    virtual bool retainSetItemStackNetIdVariant() const /*override*/;

    virtual bool allowInventoryTransactionManager() const /*override*/;

    virtual void onContainerScreenOpen(::ContainerScreenContext const& screenContext) /*override*/;

    virtual void beginCursorItemDrag() /*override*/;

    virtual void endCursorItemDrag() /*override*/;

    virtual void _initScreen(::ItemStackNetManagerScreen& screen) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ItemStackNetManagerServer(::ServerPlayer& serverPlayer, bool isEnabled);

    MCNAPI void _handleLegacyTransactionRequest(
        ::ItemStackLegacyRequestId const&     legacyClientRequestId,
        ::std::vector<::LegacySetSlot> const& legacySetItemSlots
    );

    MCNAPI void _processQueue();

    MCNAPI void _queueRequest(::std::unique_ptr<::ItemStackRequestData> request);

#if defined(LL_PLAT_A)
    MCNAPI ::gsl::final_action<::std::function<void()>> _retainSetItemStackNetIdVariantScope();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void _setTextFilterState(::ItemStackNetManagerServer::TextFilterState state);
#endif

    MCNAPI void handleRequest(
        ::std::unique_ptr<::ItemStackRequestData>            request,
        ::Bedrock::NonOwnerPointer<::TextFilteringProcessor> textFilteringProcessor
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void handleRequestBatch(
        ::ItemStackRequestBatch const&                       requestBatch,
        ::Bedrock::NonOwnerPointer<::TextFilteringProcessor> textFilteringProcessor
    );

#if defined(LL_PLAT_A)
    MCNAPI bool itemMatches(::ItemStackRequestSlotInfo const& slotInfo, ::ItemStack const& expectedItem);
#endif

    MCNAPI void normalTick();

#if defined(LL_PLAT_A)
    MCNAPI void startCrafting(bool workbench, ::BlockPos const& pos);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::CallbackToken tryCloseContainerScreen(
        ::std::function<void()> onContainerScreenCloseCB
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ItemStackNetManagerServer(::ItemStackNetManagerServer const&) = default;

    ItemStackNetManagerServer(::ItemStackNetManagerServer&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ItemStackNetManagerServer& operator=(ItemStackNetManagerServer const&);
    ItemStackNetManagerServer();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ServerPlayer& serverPlayer, bool isEnabled);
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
    MCNAPI ::ItemStackRequestId $getRequestId() const;

    MCNAPI bool $retainSetItemStackNetIdVariant() const;

    MCNAPI bool $allowInventoryTransactionManager() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $onContainerScreenOpen(::ContainerScreenContext const& screenContext);

    MCNAPI void $beginCursorItemDrag();

    MCNAPI void $endCursorItemDrag();

    MCNAPI void $_initScreen(::ItemStackNetManagerScreen& screen);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
