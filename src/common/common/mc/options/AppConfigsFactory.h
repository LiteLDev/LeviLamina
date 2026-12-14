#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class AppConfigs;
struct AppConfigsDependencies;
#endif
// clang-format on

class AppConfigsFactory {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::unique_ptr<::AppConfigs> createAppConfigs(::AppConfigsDependencies&& dependencies);
#endif
    // NOLINTEND
};
