#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/core/http/ClientErrorCode.h"
#endif

// auto generated forward declare list
// clang-format off
namespace Bedrock::Http { class LibHttpClientInstance; }
// clang-format on

namespace Bedrock::Http {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::string interpretDataAsUtf8String(::gsl::span<uchar const> rawBytes);

MCNAPI bool isInitialized();
#endif

MCNAPI ::gsl::not_null<::std::shared_ptr<::Bedrock::Http::LibHttpClientInstance>> getHttpClient();

#if defined(LL_PLAT_A)
MCNAPI ::std::error_code make_error_code(::Bedrock::Http::ClientErrorCode e);

MCNAPI ::gsl::span<uchar const> getStringDataAsSpan(::std::string const& string);

MCNAPI ::std::string interpretDataAsUtf8String(::gsl::span<uchar const> rawBytes);
#endif
// NOLINTEND

} // namespace Bedrock::Http
