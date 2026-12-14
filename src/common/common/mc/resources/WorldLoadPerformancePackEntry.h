#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Resources {

struct WorldLoadPerformancePackEntry {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkaecba2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkbd315a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk1dae08;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk39c3af;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkc22b70;
    ::ll::UntypedStorage<4, 4>                     mUnk85470d;
    ::ll::UntypedStorage<8, 8>                     mUnk87358d;
    ::ll::UntypedStorage<4, 4>                     mUnkccb2d4;
    ::ll::UntypedStorage<8, 8>                     mUnk48eb78;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk94d286;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~WorldLoadPerformancePackEntry();
#endif

#if defined(LL_PLAT_A)
    MCNAPI WorldLoadPerformancePackEntry(::Bedrock::Resources::WorldLoadPerformancePackEntry const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    WorldLoadPerformancePackEntry& operator=(WorldLoadPerformancePackEntry const&);
    WorldLoadPerformancePackEntry();
#endif

#if defined(LL_PLAT_C)
    WorldLoadPerformancePackEntry& operator=(WorldLoadPerformancePackEntry const&);
    WorldLoadPerformancePackEntry();
    WorldLoadPerformancePackEntry(WorldLoadPerformancePackEntry const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Bedrock::Resources::WorldLoadPerformancePackEntry const&);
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
