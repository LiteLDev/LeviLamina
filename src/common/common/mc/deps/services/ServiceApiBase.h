#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/core/http/RequestPriority.h"
#endif

// auto generated forward declare list
// clang-format off
namespace Bedrock::Http { struct Url; }
namespace Bedrock::Services { class IServiceUrlProvider; }
#if defined(LL_PLAT_A)
namespace Bedrock::Threading { template <typename T0> class Async; }
#endif
// clang-format on

namespace Bedrock::Services {

class ServiceApiBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk659762;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk5c4233;
    ::ll::UntypedStorage<8, 16>                    mUnka9746e;
    ::ll::UntypedStorage<4, 8>                     mUnk51a89b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk14ecb2;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ServiceApiBase();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ServiceApiBase(
        ::std::string                                                                serviceName,
        ::gsl::not_null<::std::shared_ptr<::Bedrock::Services::IServiceUrlProvider>> urlProvider,
        ::std::string                                                                name
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::Threading::Async<::Bedrock::Http::Url> getBaseUrl() const;

    MCNAPI ::std::optional<::Bedrock::Http::RequestPriority> getDefaultPriority() const;

    MCNAPI void setDefaultPriority(::Bedrock::Http::RequestPriority priority);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ServiceApiBase(
        ::std::string                                                                serviceName,
        ::gsl::not_null<::std::shared_ptr<::Bedrock::Services::IServiceUrlProvider>> urlProvider,
        ::std::string                                                                name
    );
#endif

    ServiceApiBase(::Bedrock::Http::Url, ::std::string);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServiceApiBase& operator=(ServiceApiBase const&);
    ServiceApiBase();
    ServiceApiBase(ServiceApiBase const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::std::string                                                                serviceName,
        ::gsl::not_null<::std::shared_ptr<::Bedrock::Services::IServiceUrlProvider>> urlProvider,
        ::std::string                                                                name
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Services
