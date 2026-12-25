#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IRandom;
// clang-format on

struct IntProviderType {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~IntProviderType() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IntProviderType();
#endif

    virtual int sample(::IRandom& random) const = 0;

    virtual int maxValue() const = 0;

    virtual int minValue() const = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
