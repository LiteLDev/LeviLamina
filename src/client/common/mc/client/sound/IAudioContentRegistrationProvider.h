#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace brstd { template <typename T0, typename T1> class function_ref; }
struct AudioContentRegistration;
#endif
// clang-format on

class IAudioContentRegistrationProvider {
public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    virtual ~IAudioContentRegistrationProvider() = default;

    virtual void forEachRegistration(::brstd::function_ref<void(::AudioContentRegistration const&)>) const = 0;
#endif
    // NOLINTEND
};
