#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Profiling::Control { struct ProfilerControlRequest; }
namespace Bedrock::Profiling::Control { struct ProfilerControlResult; }
// clang-format on

class LocalProfilerControlBroker {
public:
    // LocalProfilerControlBroker inner types define
    enum class ResultResponse : int {
        SkipResult   = 0,
        RemoveResult = 1,
    };

    using ProfilerControlRequest = ::Bedrock::Profiling::Control::ProfilerControlRequest;

    using ProfilerControlResult = ::Bedrock::Profiling::Control::ProfilerControlResult;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk1779b1;
    ::ll::UntypedStorage<8, 24>                                      mUnkfdf9d4;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk335244;
    ::ll::UntypedStorage<8, 24>                                      mUnk10651a;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void enqueueRequest(::Bedrock::Profiling::Control::ProfilerControlRequest request);

#if !defined(LL_PLAT_A)
    MCNAPI void forEachPendingResult(
        ::std::function<::LocalProfilerControlBroker::ResultResponse const(
            ::Bedrock::Profiling::Control::ProfilerControlResult const&
        )> callback
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~LocalProfilerControlBroker();

    MCNAPI void forEachPendingResult(
        ::std::function<
            ::LocalProfilerControlBroker::ResultResponse(::Bedrock::Profiling::Control::ProfilerControlResult const&)
                const> callback
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LocalProfilerControlBroker& operator=(LocalProfilerControlBroker const&);
    LocalProfilerControlBroker();
#endif

#if defined(LL_PLAT_A)
    LocalProfilerControlBroker& operator=(LocalProfilerControlBroker const&);
    LocalProfilerControlBroker();
    LocalProfilerControlBroker(LocalProfilerControlBroker const&);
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
