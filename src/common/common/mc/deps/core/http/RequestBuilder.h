#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/core/http/RequestPriority.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace Bedrock::Http { class HeaderCollection; }
#endif
#if defined(LL_PLAT_A)
namespace Bedrock::Http { class Method; }
namespace Bedrock::Http { class Request; }
#endif
#if !defined(LL_PLAT_S)
namespace Bedrock::Http { class Response; }
namespace Bedrock::Http::Internal { class IRequestBody; }
namespace Core { class Path; }
namespace Json { class Value; }
#endif
// clang-format on

namespace Bedrock::Http {

class RequestBuilder {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(224, 192)> mUnkd51a1e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                      mUnkeefbe6;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RequestBuilder();
#endif

    MCNAPI ~RequestBuilder();

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::Http::RequestBuilder& DEL();

    MCNAPI ::Bedrock::Http::RequestBuilder& GET();

    MCNAPI ::Bedrock::Http::RequestBuilder& HEAD();

    MCNAPI ::Bedrock::Http::RequestBuilder& POST();

    MCNAPI ::Bedrock::Http::RequestBuilder& PUT();

    MCNAPI ::Bedrock::Http::RequestBuilder&
    addHeader(::std::string const& header, ::std::string const& value, bool ignoreRestrictedHeaderCheck);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::Bedrock::Http::RequestBuilder& addHeaders(::Bedrock::Http::HeaderCollection headers);

    MCNAPI ::Bedrock::Http::RequestBuilder& body(::Core::Path const& file);

    MCNAPI ::Bedrock::Http::RequestBuilder& body(::Json::Value const& json);

    MCNAPI ::Bedrock::Http::RequestBuilder&
    body(::gsl::not_null<::std::shared_ptr<::Bedrock::Http::Internal::IRequestBody>> body);
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::Bedrock::Http::RequestBuilder& body(::gsl::span<uchar> const& binaryData);
#endif

    MCNAPI ::Bedrock::Http::RequestBuilder& body(::std::string const& plainText);

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::Http::Request& build();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::Bedrock::Http::RequestBuilder& contentType(::std::string const& contentType);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::Http::RequestBuilder& method(::Bedrock::Http::Method method);

    MCNAPI ::Bedrock::Http::RequestBuilder& priority(::Bedrock::Http::RequestPriority priority);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::Bedrock::Http::RequestBuilder&
    retryPolicy(::std::function<::std::optional<::std::chrono::seconds>(::Bedrock::Http::Response const&)>&& policy);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::Http::RequestBuilder& timeout(::std::chrono::seconds timeout);
#endif

    MCNAPI ::Bedrock::Http::RequestBuilder& url(::std::string const& url);

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::Http::RequestBuilder& body(::gsl::span<uchar> const& binaryData);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RequestBuilder() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RequestBuilder& operator=(RequestBuilder const&);
    RequestBuilder(RequestBuilder const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Bedrock::Http
