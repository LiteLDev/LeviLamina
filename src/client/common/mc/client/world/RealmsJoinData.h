#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Realms { struct World; }
// clang-format on

namespace World {

struct RealmsJoinData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                  ip;
    int                                            port;
    ::Realms::World&                               world;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(32, 40)> server;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI RealmsJoinData(::World::RealmsJoinData const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~RealmsJoinData();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    RealmsJoinData& operator=(RealmsJoinData const&);
    RealmsJoinData();
#endif

#if defined(LL_PLAT_A)
    RealmsJoinData& operator=(RealmsJoinData const&);
    RealmsJoinData();
    RealmsJoinData(RealmsJoinData const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::World::RealmsJoinData const&);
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

} // namespace World
