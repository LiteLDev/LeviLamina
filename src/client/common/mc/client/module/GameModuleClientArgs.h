#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/SubClientId.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class LocalProfilerControlBroker;
class ProfilerUsageEventing;
// clang-format on

struct GameModuleClientArgs {
public:
    // member variables
    // NOLINTBEGIN
    bool                                                     mIsConnectedToRemoteServer;
    ::SubClientId                                            mSubClientId;
    ::Bedrock::NonOwnerPointer<::LocalProfilerControlBroker> mLocalProfilerControlBroker;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), 64>           mGetProfilingOrchestrator;
    ::Bedrock::NonOwnerPointer<::ProfilerUsageEventing>      mProfilerUsageEventing;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~GameModuleClientArgs();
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
