#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/OpenSSLAdapter.h"
#include "mc/external/webrtc/SSLAdapterFactory.h"
#include "mc/external/webrtc/SSLMode.h"
#include "mc/external/webrtc/SSLRole.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class SSLCertificateVerifier; }
namespace webrtc { class SSLIdentity; }
namespace webrtc { class Socket; }
// clang-format on

namespace webrtc {

class OpenSSLAdapterFactory : public ::webrtc::SSLAdapterFactory {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk30651f;
    ::ll::UntypedStorage<4, 4> mUnkd9e547;
    ::ll::UntypedStorage<1, 1> mUnkbc28b2;
    ::ll::UntypedStorage<8, 8> mUnk262ed6;
    ::ll::UntypedStorage<8, 8> mUnkcbcbd8;
    ::ll::UntypedStorage<8, 8> mUnk351b94;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~OpenSSLAdapterFactory() /*override*/ = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~OpenSSLAdapterFactory() /*override*/;
#endif

    virtual void SetMode(::webrtc::SSLMode mode) /*override*/;

    virtual void SetCertVerifier(::webrtc::SSLCertificateVerifier* ssl_cert_verifier) /*override*/;

    virtual void SetIdentity(::std::unique_ptr<::webrtc::SSLIdentity> identity) /*override*/;

    virtual void SetRole(::webrtc::SSLRole role) /*override*/;

    virtual void SetIgnoreBadCert(bool ignore) /*override*/;

    virtual ::webrtc::OpenSSLAdapter* CreateAdapter(::webrtc::Socket* socket) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI OpenSSLAdapterFactory();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    OpenSSLAdapterFactory() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OpenSSLAdapterFactory& operator=(OpenSSLAdapterFactory const&);
    OpenSSLAdapterFactory(OpenSSLAdapterFactory const&);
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
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $SetMode(::webrtc::SSLMode mode);

    MCNAPI void $SetCertVerifier(::webrtc::SSLCertificateVerifier* ssl_cert_verifier);

    MCNAPI void $SetIdentity(::std::unique_ptr<::webrtc::SSLIdentity> identity);

    MCNAPI void $SetRole(::webrtc::SSLRole role);

    MCNAPI void $SetIgnoreBadCert(bool ignore);

    MCNAPI ::webrtc::OpenSSLAdapter* $CreateAdapter(::webrtc::Socket* socket);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace webrtc
