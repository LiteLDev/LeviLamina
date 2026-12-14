#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/resources/WorldLoadPerformanceResult.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class IWorldLoadPerformanceEventing;
class PackInstance;
namespace Bedrock::Resources { struct WorldLoadPerformanceData; }
#endif
// clang-format on

namespace Bedrock::Resources {

class WorldLoadPerformance {
public:
    // WorldLoadPerformance inner types define
#if !defined(LL_PLAT_A)
    using Clock = ::std::chrono::steady_clock;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(528, 504)> mUnke4b70f;
    ::ll::UntypedStorage<8, 8>                       mUnkafa203;
    ::ll::UntypedStorage<8, 24>                      mUnk5bf945;
    ::ll::UntypedStorage<1, 1>                       mUnkad22d9;
    ::ll::UntypedStorage<8, 8>                       mUnk95cbab;
    ::ll::UntypedStorage<8, 8>                       mUnk18e921;
    ::ll::UntypedStorage<4, 4>                       mUnkf84264;
    ::ll::UntypedStorage<8, 24>                      mUnk70984b;
    ::ll::UntypedStorage<8, 8>                       mUnke8b396;
    ::ll::UntypedStorage<8, 8>                       mUnk2dc463;
    ::ll::UntypedStorage<1, 1>                       mUnka5d41a;
    ::ll::UntypedStorage<1, 1>                       mUnk3810ab;
    ::ll::UntypedStorage<8, 8>                       mUnk193b04;
    ::ll::UntypedStorage<8, 8>                       mUnk2848c3;
    ::ll::UntypedStorage<8, 8>                       mUnk84c891;
    ::ll::UntypedStorage<8, 40>                      mUnkba0c77;
    ::ll::UntypedStorage<8, 40>                      mUnk2fec2f;
    ::ll::UntypedStorage<8, 40>                      mUnk464a47;
    ::ll::UntypedStorage<8, 40>                      mUnkfeade2;
    ::ll::UntypedStorage<1, 1>                       mUnked1938;
    ::ll::UntypedStorage<8, 8>                       mUnk315e44;
    ::ll::UntypedStorage<8, 8>                       mUnkdda6b0;
    ::ll::UntypedStorage<8, 8>                       mUnk6f881f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void begin(::std::chrono::steady_clock::time_point sessionStart);

    MCNAPI ::std::string const& computePackStackHash();

    MCNAPI ::Bedrock::Resources::WorldLoadPerformanceData const&
    finishAndFire(::IWorldLoadPerformanceEventing& eventing, ::Bedrock::Resources::WorldLoadPerformanceResult result);

    MCNAPI void recordPack(::PackInstance const& pack);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WorldLoadPerformance& operator=(WorldLoadPerformance const&);
    WorldLoadPerformance();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Resources
