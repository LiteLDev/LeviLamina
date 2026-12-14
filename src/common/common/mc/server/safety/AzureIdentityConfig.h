#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Services {

struct AzureIdentityConfig {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk7d826e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk19656f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk80d4ac;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    MCNAPI AzureIdentityConfig(::Bedrock::Services::AzureIdentityConfig const&);

    MCNAPI ~AzureIdentityConfig();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AzureIdentityConfig& operator=(AzureIdentityConfig const&);
    AzureIdentityConfig();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    MCNAPI void* $constructor(::Bedrock::Services::AzureIdentityConfig const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Services
