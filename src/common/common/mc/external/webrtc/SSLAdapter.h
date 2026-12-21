#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/sigslot/has_slots.h"
#include "mc/external/webrtc/AsyncSocketAdapter.h"
#include "mc/external/webrtc/SSLMode.h"
#include "mc/external/webrtc/SSLRole.h"
#include "mc/external/webrtc/Socket.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class SSLCertificateVerifier; }
namespace webrtc { class SSLIdentity; }
namespace webrtc { class SocketAddress; }
// clang-format on

namespace webrtc {

class SSLAdapter : public ::webrtc::AsyncSocketAdapter {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void SetIgnoreBadCert(bool) = 0;

    virtual void SetAlpnProtocols(::std::vector<::std::string> const&) = 0;

    virtual void SetEllipticCurves(::std::vector<::std::string> const&) = 0;

    virtual void SetMode(::webrtc::SSLMode) = 0;

    virtual void SetCertVerifier(::webrtc::SSLCertificateVerifier*) = 0;

    virtual void SetIdentity(::std::unique_ptr<::webrtc::SSLIdentity>) = 0;

    virtual void SetRole(::webrtc::SSLRole) = 0;

    virtual int StartSSL(::std::string_view) = 0;

    virtual bool IsResumedSession() = 0;

    virtual int Listen(int backlog) /*override*/;

    virtual ::webrtc::Socket* Accept(::webrtc::SocketAddress* paddr) /*override*/;

#if !defined(LL_PLAT_A)
    virtual ~SSLAdapter() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit SSLAdapter(::webrtc::Socket*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SSLAdapter();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::webrtc::SSLAdapter* Create(::webrtc::Socket* socket);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI int $Listen(int backlog);

    MCNAPI ::webrtc::Socket* $Accept(::webrtc::SocketAddress* paddr);
    // NOLINTEND
};

} // namespace webrtc
