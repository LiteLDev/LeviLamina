#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct ssl_ctx_st;
struct ssl_st;
// clang-format on

namespace webrtc::openssl {

// functions
// NOLINTBEGIN
MCNAPI void EnsureSSLErrorStateCleared();

MCNAPI bool LoadBuiltinSSLRootCertificates(::ssl_ctx_st* ctx);

MCNAPI void LogSSLErrors(::std::string_view prefix);

MCNAPI int SSLGetError(::ssl_st const* ssl, int ret);

MCNAPI bool VerifyPeerCertMatchesHost(::ssl_st* ssl, ::std::string_view host);
// NOLINTEND

} // namespace webrtc::openssl
