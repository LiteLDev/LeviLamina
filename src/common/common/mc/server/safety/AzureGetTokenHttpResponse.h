#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Services {

struct AzureGetTokenHttpResponse {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                    mUnk8c416c;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnke7ab67;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI ~AzureGetTokenHttpResponse();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    AzureGetTokenHttpResponse& operator=(AzureGetTokenHttpResponse const&);
    AzureGetTokenHttpResponse();
    AzureGetTokenHttpResponse(AzureGetTokenHttpResponse const&);
#endif

#if defined(LL_PLAT_C)
    AzureGetTokenHttpResponse& operator=(AzureGetTokenHttpResponse const&);
    AzureGetTokenHttpResponse();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Services
