#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
struct ServerPlayerMovementComponent;
#endif
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
// clang-format on

struct PlayerTickSystem {
public:
    // PlayerTickSystem inner types define
#if !defined(LL_PLAT_A)
    using TickCallback = ::std::function<void(::ServerPlayerMovementComponent const&)>;
#endif

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::TickingSystemWithInfo create(bool isCatchup);

    MCNAPI static ::TickingSystemWithInfo createAddMovementTickNeededForCatchupSystem();
#endif
    // NOLINTEND
};
