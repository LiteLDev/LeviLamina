#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Interactions::Mining {

class ILegacyDependencies {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~ILegacyDependencies() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~ILegacyDependencies();
#endif

    virtual void hurtAndBreak(int damage) = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Interactions::Mining
