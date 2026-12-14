#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/IOperation.h"

// auto generated forward declare list
// clang-format off
namespace Editor { class ServiceProviderCollection; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::Transactions {

class TransactionContext {
public:
    // TransactionContext inner types declare
    // clang-format off
    struct ActiveProcess;
    // clang-format on

    // TransactionContext inner types define
    enum class OperationErrorHandling : int {
        ContinueOnError = 0,
        StopOnError     = 1,
    };

    struct ActiveProcess {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>  mUnkd6055b;
        ::ll::UntypedStorage<8, 8>  mUnkfe8eec;
        ::ll::UntypedStorage<8, 32> mUnkf7f14f;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ActiveProcess& operator=(ActiveProcess const&);
        ActiveProcess();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk4fb1b5;
    ::ll::UntypedStorage<8, 16> mUnk3955b9;
    ::ll::UntypedStorage<8, 24> mUnkc5f804;
    ::ll::UntypedStorage<8, 24> mUnk6e91f9;
    ::ll::UntypedStorage<4, 4>  mUnkce4742;
    ::ll::UntypedStorage<8, 8>  mUnk1e2381;
    ::ll::UntypedStorage<8, 24> mUnk2c4203;
    ::ll::UntypedStorage<8, 64> mUnk19b004;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TransactionContext(
        ::std::string                                                      name,
        ::Editor::Transactions::TransactionContext::OperationErrorHandling errorHandling
    );

    MCNAPI ~TransactionContext();

    MCNAPI ::Scripting::Result_deprecated<void> _clearActiveProcess();

    MCNAPI ::Scripting::Result_deprecated<void> _redo(::Editor::ServiceProviderCollection& serviceProviders);

    MCNAPI void
    _tryDispatchOperationEvent(bool isUndo, ::Editor::Transactions::IOperation::ProcessResult const& result);

    MCNAPI ::Scripting::Result_deprecated<void> _undo(::Editor::ServiceProviderCollection& serviceProviders);

    MCNAPI void addOperation(::std::unique_ptr<::Editor::Transactions::IOperation> operation);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TransactionContext& operator=(TransactionContext const&);
    TransactionContext();
    TransactionContext(TransactionContext const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::std::string name, ::Editor::Transactions::TransactionContext::OperationErrorHandling errorHandling);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Transactions
