#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/resources/RequestResourceRange.h"

// auto generated forward declare list
// clang-format off
namespace cohtml { class IAsyncResourceRequest; }
// clang-format on

namespace Gameface {

struct ResourceRequest {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                     mUrl;
    ::std::string                                     mAbsoluteUrl;
    ::std::optional<::Gameface::RequestResourceRange> mRange;
    ::std::vector<::std::string>                      mFallbackUrls;
    uint                                              mRequestId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ResourceRequest();
#endif

    MCNAPI explicit ResourceRequest(::cohtml::IAsyncResourceRequest const& request);

#if defined(LL_PLAT_C)
    MCNAPI ResourceRequest(::Gameface::ResourceRequest const&);
#endif

    MCNAPI ~ResourceRequest();

#if defined(LL_PLAT_C)
    MCNAPI ::Gameface::ResourceRequest& operator=(::Gameface::ResourceRequest&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ResourceRequest() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ResourceRequest& operator=(ResourceRequest const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::cohtml::IAsyncResourceRequest const& request);

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::Gameface::ResourceRequest const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Gameface
