#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/deps/core/utility/NonOwnerPointer.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class FrameAnomalyDetector;
class IWorldLoadPerformanceEventing;
class ResourcePackStack;
#endif
#if defined(LL_PLAT_C)
namespace Bedrock::Resources { struct WorldLoadPerformanceCacheState; }
#endif
// clang-format on

namespace Bedrock::Resources {

class WorldLoadPerformanceState {
public:
    // WorldLoadPerformanceState inner types define
#if !defined(LL_PLAT_A)
    using Clock = ::std::chrono::steady_clock;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(856, 832)> mUnk291d9b;
    ::ll::UntypedStorage<8, 16>                      mUnk2a71aa;
    ::ll::UntypedStorage<1, 1>                       mUnk46be9c;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>   mUnk4aaacf;
    ::ll::UntypedStorage<8, 8>                       mUnk47c2bd;
    ::ll::UntypedStorage<8, 8>                       mUnkfbc1c0;
    ::ll::UntypedStorage<1, 1>                       mUnkcb9a28;
    ::ll::UntypedStorage<1, 1>                       mUnk87a8c3;
    ::ll::UntypedStorage<1, 1>                       mUnk4fac44;
    ::ll::UntypedStorage<1, 1>                       mUnk54cb41;
    ::ll::UntypedStorage<4, 4>                       mUnk10f70a;
    ::ll::UntypedStorage<4, 4>                       mUnkb64cc4;
    ::ll::UntypedStorage<8, 24>                      mUnk4d3d20;
    ::ll::UntypedStorage<8, 16>                      mUnk87e18c;
    ::ll::UntypedStorage<8, 16>                      mUnk7f5f8e;
    ::ll::UntypedStorage<8, 16>                      mUnk4ffea0;
    ::ll::UntypedStorage<1, 1>                       mUnka13064;
    ::ll::UntypedStorage<4, 4>                       mUnkff390f;
    ::ll::UntypedStorage<4, 4>                       mUnk15ef99;
    ::ll::UntypedStorage<4, 4>                       mUnke589bf;
    ::ll::UntypedStorage<8, 8>                       mUnke4a8ce;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void beginContentLoadPhase();

    MCNAPI void beginReloadSession();

    MCNAPI void beginWorldLoad(::IWorldLoadPerformanceEventing& eventing);
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::Bedrock::Resources::WorldLoadPerformanceCacheState
    buildCacheState(uint64 processUptimeInMs, ::std::string const& packStackHash) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void endContentLoadBeginResourceProcessingPhase();

    MCNAPI void fireFailed(
        ::IWorldLoadPerformanceEventing& eventing,
        ::ResourcePackStack const&       packStack,
        uint64                           processUptimeInMs,
        uint64                           processUsedInB
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void onLevelGenerated();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void onResourcesReady(::ResourcePackStack const& packStack);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void sample();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void sampleMemory();

    MCNAPI void setFrameAnomalyDetector(::Bedrock::NonOwnerPointer<::FrameAnomalyDetector> frameAnomalyDetector);

    MCNAPI void tryFireSuccess(
        ::IWorldLoadPerformanceEventing& eventing,
        ::ResourcePackStack const&       packStack,
        uint64                           processUptimeInMs,
        uint64                           processUsedInB,
        bool                             hasLocalPlayer
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~WorldLoadPerformanceState();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WorldLoadPerformanceState& operator=(WorldLoadPerformanceState const&);
    WorldLoadPerformanceState();
#endif

#if defined(LL_PLAT_A)
    WorldLoadPerformanceState& operator=(WorldLoadPerformanceState const&);
    WorldLoadPerformanceState();
    WorldLoadPerformanceState(WorldLoadPerformanceState const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void resetPackAssetCounters(::ResourcePackStack const& packStack);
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

} // namespace Bedrock::Resources
