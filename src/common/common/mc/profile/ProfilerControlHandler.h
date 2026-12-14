#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class LocalProfilerControlBroker;
#endif
class ProfilerUsageEventing;
#if defined(LL_PLAT_A)
namespace Bedrock::Profile::Whisker::Diagnostics { class ScopeDataSummarizer; }
#endif
#if !defined(LL_PLAT_S)
namespace ECS::Profiling { class EntitySystemProfiler; }
#endif
#if defined(LL_PLAT_A)
namespace ECS::Profiling::Diagnostics { class EntitySystemDiagnosticSummarizer; }
#endif
// clang-format on

class ProfilerControlHandler {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkc28d86;
    ::ll::UntypedStorage<8, 16> mUnkf0a1d0;
    ::ll::UntypedStorage<8, 16> mUnk2ec1da;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI explicit ProfilerControlHandler(::Bedrock::NonOwnerPointer<::ProfilerUsageEventing> profilerUsageEventing);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _tickLocalProfilerControlBroker(
        ::Bedrock::NotNullNonOwnerPtr<::LocalProfilerControlBroker>           profilerControlBroker,
        ::Bedrock::NotNullNonOwnerPtr<::ECS::Profiling::EntitySystemProfiler> entitySystemProfiler,
        bool                                                                  isServerboundDiagnosticsEnabled
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::ECS::Profiling::Diagnostics::EntitySystemDiagnosticSummarizer>
    getEntitySystemDiagnosticSummarizer() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::Bedrock::Profile::Whisker::Diagnostics::ScopeDataSummarizer>
    getWhiskerDataSummarizer() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void tick(
        ::Bedrock::NotNullNonOwnerPtr<::LocalProfilerControlBroker>           profilerControlBroker,
        ::Bedrock::NotNullNonOwnerPtr<::ECS::Profiling::EntitySystemProfiler> entitySystemProfiler,
        bool                                                                  isServerboundDiagnosticsEnabled
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~ProfilerControlHandler();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    explicit ProfilerControlHandler(::Bedrock::NonOwnerPointer<::ProfilerUsageEventing> profilerUsageEventing);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ProfilerControlHandler& operator=(ProfilerControlHandler const&);
    ProfilerControlHandler();
#endif

#if defined(LL_PLAT_A)
    ProfilerControlHandler& operator=(ProfilerControlHandler const&);
    ProfilerControlHandler();
    ProfilerControlHandler(ProfilerControlHandler const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::Bedrock::NonOwnerPointer<::ProfilerUsageEventing> profilerUsageEventing);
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
