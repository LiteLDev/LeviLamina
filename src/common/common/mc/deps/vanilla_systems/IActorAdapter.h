#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
// clang-format on

namespace VanillaSystems {

class IActorAdapter {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~IActorAdapter() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IActorAdapter();
#endif

    virtual void dropHangingActor(::StrictEntityContext const& entity) = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace VanillaSystems
