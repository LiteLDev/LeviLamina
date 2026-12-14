#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Http { class Request; }
namespace Bedrock::Http { class Response; }
#if !defined(LL_PLAT_A)
namespace Bedrock::Http { struct WebServiceError; }
#endif
namespace Bedrock::Threading { struct DelayableTaskGroup; }
namespace Bedrock::Threading { template <typename T0> class Async; }
// clang-format on

namespace Bedrock::Http {

class IWebService {
public:
    // IWebService inner types define
#if !defined(LL_PLAT_A)
    using Error = ::Bedrock::Http::WebServiceError;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Bedrock::Threading::Async<::Bedrock::Http::Response> sendRawRequest(::Bedrock::Http::Request request) = 0;

    virtual ::Bedrock::Threading::DelayableTaskGroup& getTaskGroup() = 0;
    // NOLINTEND
};

} // namespace Bedrock::Http
