#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/threading/TaskGroupState.h"
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
class BackgroundTaskBase;
class TaskResult;
namespace Bedrock::Threading { template <typename T0> class Async; }
struct TaskStartInfo;
// clang-format on

class IBackgroundTaskOwner {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~IBackgroundTaskOwner() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IBackgroundTaskOwner();
#endif

    virtual ::Bedrock::Threading::Async<void> queue_DEPRECATED(
        ::TaskStartInfo const&                        startInfo,
        ::brstd::move_only_function<::TaskResult()>&& task,
        ::brstd::move_only_function<void()>&&         callback
    ) = 0;

    virtual ::Bedrock::Threading::Async<void>
    queueSync_DEPRECATED(::TaskStartInfo const& startInfo, ::brstd::move_only_function<::TaskResult()>&& task) = 0;

    virtual void taskRegister(::std::shared_ptr<::BackgroundTaskBase> task) = 0;

    virtual void requeueTask(::std::shared_ptr<::BackgroundTaskBase> task, bool queueImmediate) = 0;

    virtual ::TaskGroupState getState() const = 0;

    virtual void processCoroutines() = 0;

    virtual void taskComplete(::gsl::not_null<::BackgroundTaskBase*> task) = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
