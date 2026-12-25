#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/SubClientId.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/platform/brstd/copyable_function.h"

// auto generated forward declare list
// clang-format off
class LocalProfilerControlBroker;
class ProfilerUsageEventing;
namespace Bedrock::Profiling { class ProfilingOrchestrator; }
// clang-format on

struct GameModuleClientArgs {
public:
    // member variables
    // NOLINTBEGIN
    bool                                                                       mIsConnectedToRemoteServer;
    ::SubClientId                                                              mSubClientId;
    ::Bedrock::NonOwnerPointer<::LocalProfilerControlBroker>                   mLocalProfilerControlBroker;
    ::brstd::copyable_function<::Bedrock::Profiling::ProfilingOrchestrator*()> mGetProfilingOrchestrator;
    ::Bedrock::NonOwnerPointer<::ProfilerUsageEventing>                        mProfilerUsageEventing;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~GameModuleClientArgs();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
