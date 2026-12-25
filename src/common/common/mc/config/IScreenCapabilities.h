#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0> class typeid_t; }
// clang-format on

class IScreenCapabilities {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~IScreenCapabilities() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IScreenCapabilities();
#endif

    virtual bool isOfType(::Bedrock::typeid_t<::IScreenCapabilities> type) const = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
