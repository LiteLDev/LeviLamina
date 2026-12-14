#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class FeatureToggles;
class I18n;
template <typename T0> class ServiceReference;
// clang-format on

namespace AppPlatformImpl {

class IDependencies {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~IDependencies() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IDependencies();
#endif

    virtual ::ServiceReference<::FeatureToggles> getFeatureToggles() = 0;

    virtual ::I18n& getI18n() = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace AppPlatformImpl
