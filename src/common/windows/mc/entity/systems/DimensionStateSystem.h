#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_C)
#include "mc/deps/game_refs/WeakRef.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_C)
class EntityContext;
#endif
// clang-format on

class DimensionStateSystem {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static bool isDimensionReady(::WeakRef<::EntityContext> entityRef);
#endif
    // NOLINTEND
};
