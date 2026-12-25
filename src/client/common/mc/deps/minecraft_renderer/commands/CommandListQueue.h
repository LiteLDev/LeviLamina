#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/core_graphics/tasks/TaskDispatcher.h"
#endif
#include "mc/deps/minecraft_renderer/commands/CommandListTaskContext.h"

// auto generated forward declare list
// clang-format off
class CommandListFuture;
class Scheduler;
class WorkerPool;
#if defined(LL_PLAT_A)
namespace cg { struct GroupPoolDescription; }
namespace cg { template <typename T0, int T1> class TaskPoolGroupExecutionPolicy; }
namespace cg { template <typename T0, typename T1, typename T2, typename T3, typename T4> class LambdaExecutor; }
namespace cg { template <typename T0> class TaskScheduler; }
namespace cg::details { template <typename T0, typename T1> class SpecializedScopedFrame; }
#endif
namespace mce { class RenderDevice; }
// clang-format on

class CommandListQueue {
public:
    // member variables
    // NOLINTBEGIN
    ::CommandListTaskContext    mGlobalContext;
    bool                        mIsAsync;
    ::ll::UntypedStorage<8, 16> mDragonDispatcher;
#if defined(LL_PLAT_C)
    ::ll::UntypedStorage<8, 8> mDragonDispatcherScope;
#endif
#if defined(LL_PLAT_A)
    ::std::unique_ptr<::cg::details::SpecializedScopedFrame<
        ::cg::TaskDispatcher<::cg::TaskScheduler<::cg::LambdaExecutor<
            ::std::nullptr_t,
            ::cg::TaskPoolGroupExecutionPolicy<::std::nullptr_t, 1>,
            ::std::string const&,
            ::std::vector<::cg::GroupPoolDescription> const&,
            ::std::vector<::std::__thread_id> const&>>>::TaskDispatcherExecution,
        void>>
        mDragonDispatcherScope;
#endif
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(112, 168)> mPerThreadContextConstants;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI CommandListQueue(
        ::mce::RenderDevice&,
        ::Scheduler&                                        renderingScheduler,
        ::WorkerPool*                                       renderingPool,
        ::gsl::span<::std::reference_wrapper<::WorkerPool>> helperPools
    );
#endif

    MCNAPI ~CommandListQueue();

#if defined(LL_PLAT_A)
    MCNAPI void generateAndQueue(::std::function<void(::CommandListTaskContext&)> func);
#endif

    MCNAPI ::CommandListFuture generateAsync(::std::function<void(::CommandListTaskContext&)> func);

    MCNAPI bool isAsync() const;

    MCNAPI void processCommandLists();

    MCNAPI void queue(::buffer_span_mut<::CommandListFuture> futures);

#if defined(LL_PLAT_A)
    MCNAPI void setAsync(bool const newValue);

    MCNAPI CommandListQueue(
        ::mce::RenderDevice&,
        ::Scheduler&                                              renderingScheduler,
        ::WorkerPool*                                             renderingPool,
        ::gsl::span<::std::reference_wrapper<::WorkerPool>> const helperPools
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CommandListQueue();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::mce::RenderDevice&,
        ::Scheduler&                                        renderingScheduler,
        ::WorkerPool*                                       renderingPool,
        ::gsl::span<::std::reference_wrapper<::WorkerPool>> helperPools
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::mce::RenderDevice&,
        ::Scheduler&                                              renderingScheduler,
        ::WorkerPool*                                             renderingPool,
        ::gsl::span<::std::reference_wrapper<::WorkerPool>> const helperPools
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
