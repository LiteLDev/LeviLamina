#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/SSLMode.h"

// auto generated forward declare list
// clang-format off
struct ssl_ctx_st;
struct ssl_session_st;
// clang-format on

namespace webrtc {

class OpenSSLSessionCache {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnk342c64;
    ::ll::UntypedStorage<8, 8>                     mUnk66719f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk3d89a3;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI OpenSSLSessionCache(::webrtc::SSLMode ssl_mode, ::ssl_ctx_st* ssl_ctx);

    MCNAPI ~OpenSSLSessionCache();
#endif

    MCNAPI void AddSession(::std::string_view hostname, ::ssl_session_st* new_session);

    MCNAPI ::ssl_ctx_st* GetSSLContext() const;

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::SSLMode GetSSLMode() const;
#endif

    MCNAPI ::ssl_session_st* LookupSession(::std::string_view hostname) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OpenSSLSessionCache(::webrtc::OpenSSLSessionCache const&) = default;

#if !defined(LL_PLAT_A)
    OpenSSLSessionCache(::webrtc::SSLMode ssl_mode, ::ssl_ctx_st* ssl_ctx);

    ~OpenSSLSessionCache() = default;
#endif

    ::webrtc::OpenSSLSessionCache& operator=(::webrtc::OpenSSLSessionCache const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OpenSSLSessionCache();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::SSLMode ssl_mode, ::ssl_ctx_st* ssl_ctx);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace webrtc
