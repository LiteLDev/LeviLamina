#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_S)
class TaskGroup;
namespace Bedrock::Services { struct AzureGetTokenHttpResponse; }
#endif
namespace Bedrock::Services { struct AzureIdentityConfig; }
namespace Bedrock::Services { struct ClientAssertion; }
#if defined(LL_PLAT_S)
namespace Bedrock::Threading { template <typename T0> class Async; }
#endif
// clang-format on

namespace Bedrock::Services {

class AzureGetTokenHttpCall {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3457ee;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk116faa;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkc46b7a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkdb1666;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~AzureGetTokenHttpCall();
#endif

#if !defined(LL_PLAT_S)
    virtual ~AzureGetTokenHttpCall() = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI AzureGetTokenHttpCall(
        ::Bedrock::Services::AzureIdentityConfig const& config,
        ::Bedrock::Services::ClientAssertion            clientAssertionAuth
    );

    MCNAPI ::Bedrock::Threading::Async<::Bedrock::Services::AzureGetTokenHttpResponse> send(::TaskGroup& taskGroup);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    AzureGetTokenHttpCall(
        ::Bedrock::Services::AzureIdentityConfig const& config,
        ::Bedrock::Services::ClientAssertion            clientAssertionAuth
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AzureGetTokenHttpCall& operator=(AzureGetTokenHttpCall const&);
    AzureGetTokenHttpCall();
    AzureGetTokenHttpCall(AzureGetTokenHttpCall const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::Bedrock::Services::AzureIdentityConfig const& config,
        ::Bedrock::Services::ClientAssertion            clientAssertionAuth
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Services
