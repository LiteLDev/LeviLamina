#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/http/HeaderCollection.h"
#include "mc/deps/core/http/Status.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Http::Internal { class IResponseBody; }
namespace Json { class Value; }
// clang-format on

namespace Bedrock::Http {

class Response {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::Http::HeaderCollection                                            mHeaders;
    ::gsl::not_null<::std::shared_ptr<::Bedrock::Http::Internal::IResponseBody>> mBody;
    ::Bedrock::Http::Status                                                      mStatus;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI Response();

    MCNAPI explicit Response(::Bedrock::Http::Status status);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~Response();

#if defined(LL_PLAT_A)
    MCNAPI ::gsl::not_null<::std::shared_ptr<::Bedrock::Http::Internal::IResponseBody const>> getBody() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::gsl::span<uchar const> getBodyAsBytes() const;
#endif

    MCNAPI ::Json::Value getBodyAsJson() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string getBodyAsUtf8String() const;

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::Http::Status getStatus() const;

    MCNAPI void setBody(::gsl::not_null<::std::shared_ptr<::Bedrock::Http::Internal::IResponseBody>> body);

    MCNAPI void setHeaders(::Bedrock::Http::HeaderCollection const& headers);

    MCNAPI void setStatus(::Bedrock::Http::Status status);
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::Bedrock::Http::Response& operator=(::Bedrock::Http::Response const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Response() = default;

    explicit Response(::Bedrock::Http::Status status);
#endif

    Response(::Bedrock::Http::Status, ::gsl::not_null<::std::shared_ptr<::Bedrock::Http::Internal::IResponseBody>>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    Response(Response const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::Bedrock::Http::Status status);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};

} // namespace Bedrock::Http
