#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SharedTypes::v1_26_50 {

struct ProjectileOnHitSubcomponent {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~ProjectileOnHitSubcomponent() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~ProjectileOnHitSubcomponent();
#endif

    virtual ::std::string_view const getName() const = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_50
