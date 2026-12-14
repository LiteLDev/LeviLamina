#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/http/HeaderCollection.h"
#include "mc/deps/core/http/RequestPriority.h"
#include "mc/deps/core/http/RetryPolicy.h"
#include "mc/deps/core/http/Url.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace Bedrock::Http { class DispatcherInterface; }
namespace Bedrock::Http { class Method; }
#endif
namespace Bedrock::Http { class Response; }
namespace Bedrock::Http::Internal { class IRequestBody; }
namespace Bedrock::Http::Internal { class IResponseBody; }
namespace Bedrock::Threading { template <typename T0> class Async; }
// clang-format on

namespace Bedrock::Http {

class Request {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::Http::Url                                                         mUrl;
    ::ll::UntypedStorage<LL_PLATVAL_CA(1, 4), LL_PLATVAL_CA(2, 8)>               mMethod;
    ::Bedrock::Http::HeaderCollection                                            mHeaders;
    ::gsl::not_null<::std::shared_ptr<::Bedrock::Http::Internal::IRequestBody>>  mBody;
    ::gsl::not_null<::std::shared_ptr<::Bedrock::Http::Internal::IResponseBody>> mResponseBodyHandler;
    ::Bedrock::Http::RequestPriority                                             mPriority;
    ::std::chrono::seconds                                                       mTimeout;
    ::Bedrock::Http::RetryPolicy                                                 mRetryPolicy;
    bool                                                                         mShouldSkipTelemetry;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Request();

    MCNAPI Request(::Bedrock::Http::Request const& rhs);

    MCNAPI ~Request();

#if defined(LL_PLAT_A)
    MCNAPI ::gsl::not_null<::std::shared_ptr<::Bedrock::Http::Internal::IRequestBody>> getBody() const;

    MCNAPI ::Bedrock::Http::HeaderCollection& getHeaders();

    MCNAPI ::Bedrock::Http::HeaderCollection const& getHeaders() const;

    MCNAPI ::Bedrock::Http::Method getMethod() const;

    MCNAPI ::Bedrock::Http::RequestPriority const& getPriority() const;

    MCNAPI ::gsl::not_null<::std::shared_ptr<::Bedrock::Http::Internal::IResponseBody>> getResponseBodyHandler() const;

    MCNAPI ::Bedrock::Http::RetryPolicy const& getRetryPolicy() const;

    MCNAPI bool const getShouldSkipTelemetry() const;

    MCNAPI ::std::chrono::seconds getTimeout() const;
#endif

    MCNAPI ::Bedrock::Http::Request& operator=(::Bedrock::Http::Request const&);

    MCNAPI ::Bedrock::Threading::Async<::Bedrock::Http::Response> send();

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::Threading::Async<::Bedrock::Http::Response>
    send(::Bedrock::Http::DispatcherInterface& dispatcher);

    MCNAPI void setMethod(::Bedrock::Http::Method method);

    MCNAPI void setResponseBodyHandler(
        ::gsl::not_null<::std::shared_ptr<::Bedrock::Http::Internal::IResponseBody>> responseBodyHandler
    );

    MCNAPI void setShouldSkipTelemetry(bool shouldSkipTelemetry);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::Bedrock::Http::Request const& rhs);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Bedrock::Http
