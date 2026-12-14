#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/minecraft_renderer/commands/CommandListTaskContext.h"

// auto generated forward declare list
// clang-format off
class CommandListFuture;
class Scheduler;
class WorkerPool;
namespace mce { class RenderDevice; }
// clang-format on

class CommandListQueue {
public:
    // member variables
    // NOLINTBEGIN
    ::CommandListTaskContext                                            mGlobalContext;
    bool                                                                mIsAsync;
    ::ll::UntypedStorage<8, 16>                                         mDragonDispatcher;
    ::ll::UntypedStorage<8, 8>                                          mDragonDispatcherScope;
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

    MCNAPI ~CommandListQueue();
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
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
