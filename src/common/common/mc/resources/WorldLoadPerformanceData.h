#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Resources {

struct WorldLoadPerformanceData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk43f6b2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkeacfa4;
    ::ll::UntypedStorage<1, 1>                     mUnkcf3700;
    ::ll::UntypedStorage<1, 1>                     mUnke3dcf2;
    ::ll::UntypedStorage<8, 8>                     mUnkc4e633;
    ::ll::UntypedStorage<2, 2>                     mUnk45af90;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkf28e3a;
    ::ll::UntypedStorage<1, 1>                     mUnk3942dd;
    ::ll::UntypedStorage<4, 4>                     mUnk52617a;
    ::ll::UntypedStorage<8, 24>                    mUnk6f6b30;
    ::ll::UntypedStorage<8, 24>                    mUnke7b1e0;
    ::ll::UntypedStorage<8, 24>                    mUnkde218c;
    ::ll::UntypedStorage<8, 24>                    mUnk90ee09;
    ::ll::UntypedStorage<8, 80>                    mUnk4af1a0;
    ::ll::UntypedStorage<8, 56>                    mUnk1ffe37;
    ::ll::UntypedStorage<8, 168>                   mUnk7e189b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~WorldLoadPerformanceData();
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::Bedrock::Resources::WorldLoadPerformanceData&
    operator=(::Bedrock::Resources::WorldLoadPerformanceData const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    WorldLoadPerformanceData& operator=(WorldLoadPerformanceData const&);
    WorldLoadPerformanceData();
#endif

#if defined(LL_PLAT_C)
    WorldLoadPerformanceData();
    WorldLoadPerformanceData(WorldLoadPerformanceData const&);
#endif

#if defined(LL_PLAT_A)
    WorldLoadPerformanceData& operator=(WorldLoadPerformanceData const&);
    WorldLoadPerformanceData();
    WorldLoadPerformanceData(WorldLoadPerformanceData const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Resources
