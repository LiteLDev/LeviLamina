#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/platform/ErrorInfo.h"

// auto generated forward declare list
// clang-format off
class Scheduler;
class TaskGroup;
namespace Bedrock { template <typename T0, typename T1> class Result; }
// clang-format on

class AsyncCommandExecutor : public ::Bedrock::EnableNonOwnerReferences {
public:
    // AsyncCommandExecutor inner types declare
    // clang-format off
    struct OperationData;
    // clang-format on

    // AsyncCommandExecutor inner types define
    enum class State : int {
        Idle       = 0,
        InProgress = 1,
    };

    using ExternalOperationCallback = ::std::function<void(::std::shared_ptr<::AsyncCommandExecutor::OperationData>)>;

    using Operation = ::std::function<::Bedrock::Result<void>()>;

#if !defined(LL_PLAT_A)
    using Result = ::nonstd::expected<void, ::Bedrock::ErrorInfo<::std::error_code>>;
#endif

    using ResultOperationCallback =
        ::std::function<void(::nonstd::expected<void, ::Bedrock::ErrorInfo<::std::error_code>>&)>;

    struct OperationData {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::optional<::nonstd::expected<void, ::Bedrock::ErrorInfo<::std::error_code>>> mResult;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::mutex                   mStateLock;
    ::AsyncCommandExecutor::State  mCurrentState;
    ::std::unique_ptr<::TaskGroup> mAsyncTaskGroup;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AsyncCommandExecutor() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit AsyncCommandExecutor(::Scheduler&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AsyncCommandExecutor();
    // NOLINTEND
};
