#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class Scheduler;
class WorkerPool;
#endif
// clang-format on

namespace Bedrock::Threading::Burst {

struct QueueConfig {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::std::string                                                       mName;
    uint                                                                mPriority;
    ::Scheduler&                                                        mScheduler;
    ::WorkerPool&                                                       mPrimaryWorkerPool;
    ::std::vector<::std::reference_wrapper<::WorkerPool>>               mSecondaryWorkerPools;
    ::std::vector<LL_PLATVAL_CA(::std::thread::id, ::std::__thread_id)> mAffinities;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~QueueConfig();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    QueueConfig(
        ::std::string_view,
        uint,
        ::Scheduler&,
        ::WorkerPool&,
        ::std::initializer_list<::std::reference_wrapper<::WorkerPool>>,
        ::gsl::span<::std::thread::id const>
    );
#endif

#if !defined(LL_PLAT_S)
    QueueConfig(::Bedrock::Threading::Burst::QueueConfig const&) = default;

    QueueConfig(::Bedrock::Threading::Burst::QueueConfig&&) = default;

    ::Bedrock::Threading::Burst::QueueConfig& operator=(::Bedrock::Threading::Burst::QueueConfig const&) = default;

    ::Bedrock::Threading::Burst::QueueConfig& operator=(::Bedrock::Threading::Burst::QueueConfig&&) = default;
#endif

#if defined(LL_PLAT_A)
    QueueConfig(
        ::std::string_view,
        uint,
        ::Scheduler&,
        ::WorkerPool&,
        ::std::initializer_list<::std::reference_wrapper<::WorkerPool>>,
        ::gsl::span<::std::__thread_id const>
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    QueueConfig();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Threading::Burst
