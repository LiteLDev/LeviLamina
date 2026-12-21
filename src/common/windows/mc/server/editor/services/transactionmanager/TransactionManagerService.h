#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/editor/services/IEditorService.h"
#include "mc/server/editor/serviceproviders/TransactionManagerServiceProvider.h"
#include "mc/world/events/EventListenerDispatcher.h"
#include "mc/world/events/EventResult.h"

// auto generated forward declare list
// clang-format off
class PlayerEventListener;
namespace Bedrock::PubSub { class Subscription; }
namespace Editor { class ServiceProviderCollection; }
namespace Editor::Network { class RedoOperationPayload; }
namespace Editor::Network { class UndoOperationPayload; }
namespace Editor::Transactions { class PendingTransaction; }
namespace Editor::Transactions { class TransactionContext; }
namespace Editor::Transactions { struct TransactionEvent; }
namespace Editor::Transactions { struct TransactionOperationEvent; }
namespace Scripting { template <typename T0> class Result_deprecated; }
namespace mce { class UUID; }
struct PlayerDimensionChangeBeforeEvent;
// clang-format on

namespace Editor::Services {

class TransactionManagerService : public ::Editor::Services::IEditorService,
                                  public ::Editor::Services::TransactionManagerServiceProvider,
                                  public ::EventListenerDispatcher<::PlayerEventListener> {
public:
    // TransactionManagerService inner types declare
    // clang-format off
    struct Request;
    struct TransactionCount;
    // clang-format on

    // TransactionManagerService inner types define
    struct Request {
    public:
        // Request inner types define
        enum class State : int {
            Waiting    = 0,
            Processing = 1,
            Completed  = 2,
        };

        enum class Type : int {
            Undo = 0,
            Redo = 1,
            Add  = 2,
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4>  mUnk31d651;
        ::ll::UntypedStorage<4, 4>  mUnk42f508;
        ::ll::UntypedStorage<8, 8>  mUnke6405a;
        ::ll::UntypedStorage<8, 72> mUnkc4f258;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~Request();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Request& operator=(Request const&);
        Request();
        Request(Request const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct TransactionCount {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk641be8;
        ::ll::UntypedStorage<8, 8> mUnkb087f5;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        TransactionCount& operator=(TransactionCount const&);
        TransactionCount();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd734b3;
    ::ll::UntypedStorage<8, 16> mUnka15807;
    ::ll::UntypedStorage<8, 48> mUnk707308;
    ::ll::UntypedStorage<8, 24> mUnkb154a7;
    ::ll::UntypedStorage<8, 48> mUnkdf0781;
    ::ll::UntypedStorage<8, 24> mUnkd103d4;
    ::ll::UntypedStorage<8, 24> mUnk483686;
    ::ll::UntypedStorage<8, 40> mUnke73db0;
    ::ll::UntypedStorage<8, 40> mUnk6f7485;
    ::ll::UntypedStorage<8, 24> mUnk648d47;
    ::ll::UntypedStorage<8, 24> mUnke2fbfb;
    ::ll::UntypedStorage<8, 16> mUnkbf95cc;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TransactionManagerService() /*override*/;

    virtual ::Scripting::Result_deprecated<void> init() /*override*/;

    virtual ::Scripting::Result_deprecated<void> ready() /*override*/;

    virtual ::Scripting::Result_deprecated<void> quit() /*override*/;

    virtual ::std::string_view getServiceName() const /*override*/;

    virtual ::WeakRef<::Editor::Transactions::PendingTransaction>
    createPendingTransaction(::std::string const& name) /*override*/;

    virtual ::WeakRef<::Editor::Transactions::PendingTransaction>
    getPendingTransaction(::mce::UUID const& id) /*override*/;

    virtual ::std::vector<::WeakRef<::Editor::Transactions::PendingTransaction>>
    getPendingTransactionsByName(::std::string const& name) /*override*/;

    virtual ::Scripting::Result_deprecated<void> discardPendingTransaction(::mce::UUID const& id) /*override*/;

    virtual ::Scripting::Result_deprecated<void>
    finalizePendingTransaction(::mce::UUID const& id, ::std::function<void(::std::string)> activity) /*override*/;

    virtual uint64 pendingTransactionCount() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription registerTransactionEventListener(
        ::std::function<void(::Editor::Transactions::TransactionEvent const&)> callback
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription registerTransactionOperationEventListener(
        ::std::function<void(::Editor::Transactions::TransactionOperationEvent const&)> callback
    ) /*override*/;

    virtual void
    addTransaction(::std::unique_ptr<::Editor::Transactions::TransactionContext> transactionContext) /*override*/;

    virtual void clearTransactions() /*override*/;

    virtual ::Scripting::Result_deprecated<void> undo() /*override*/;

    virtual ::Scripting::Result_deprecated<void> redo() /*override*/;

    virtual uint64 undoSize() const /*override*/;

    virtual uint64 redoSize() const /*override*/;

    virtual void clearAllTransactionData() /*override*/;

    virtual ::EventResult onEvent(::PlayerDimensionChangeBeforeEvent const&) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit TransactionManagerService(::Editor::ServiceProviderCollection& providers);

    MCNAPI ::Scripting::Result_deprecated<void>
    _addTransaction(::std::unique_ptr<::Editor::Transactions::TransactionContext> transactionContext);

    MCNAPI void _clearHistory();

    MCNAPI void _handleRedoMessage(::Editor::Network::RedoOperationPayload const&);

    MCNAPI void _handleUndoMessage(::Editor::Network::UndoOperationPayload const&);

    MCNAPI void _queueOperationEvent(::Editor::Transactions::TransactionOperationEvent evt);

    MCNAPI void tick(::Editor::ServiceProviderCollection&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TransactionManagerService& operator=(TransactionManagerService const&);
    TransactionManagerService();
    TransactionManagerService(TransactionManagerService const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::ServiceProviderCollection& providers);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void> $init();

    MCNAPI ::Scripting::Result_deprecated<void> $ready();

    MCNAPI ::Scripting::Result_deprecated<void> $quit();

    MCNAPI ::std::string_view $getServiceName() const;

    MCNAPI ::WeakRef<::Editor::Transactions::PendingTransaction> $createPendingTransaction(::std::string const& name);

    MCNAPI ::WeakRef<::Editor::Transactions::PendingTransaction> $getPendingTransaction(::mce::UUID const& id);

    MCNAPI ::std::vector<::WeakRef<::Editor::Transactions::PendingTransaction>>
    $getPendingTransactionsByName(::std::string const& name);

    MCNAPI ::Scripting::Result_deprecated<void> $discardPendingTransaction(::mce::UUID const& id);

    MCNAPI ::Scripting::Result_deprecated<void>
    $finalizePendingTransaction(::mce::UUID const& id, ::std::function<void(::std::string)> activity);

    MCNAPI uint64 $pendingTransactionCount() const;

    MCNAPI ::Bedrock::PubSub::Subscription
    $registerTransactionEventListener(::std::function<void(::Editor::Transactions::TransactionEvent const&)> callback);

    MCNAPI ::Bedrock::PubSub::Subscription $registerTransactionOperationEventListener(
        ::std::function<void(::Editor::Transactions::TransactionOperationEvent const&)> callback
    );

    MCNAPI void $addTransaction(::std::unique_ptr<::Editor::Transactions::TransactionContext> transactionContext);

    MCNAPI void $clearTransactions();

    MCNAPI ::Scripting::Result_deprecated<void> $undo();

    MCNAPI ::Scripting::Result_deprecated<void> $redo();

    MCNAPI uint64 $undoSize() const;

    MCNAPI uint64 $redoSize() const;

    MCNAPI void $clearAllTransactionData();

    MCNAPI ::EventResult $onEvent(::PlayerDimensionChangeBeforeEvent const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForIEditorService();

    MCNAPI static void** $vftableForTransactionManagerServiceProvider();

    MCNAPI static void** $vftableForEventListenerDispatcher();
    // NOLINTEND
};

} // namespace Editor::Services
