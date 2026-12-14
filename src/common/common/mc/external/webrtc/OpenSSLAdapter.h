#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/SSLAdapter.h"
#include "mc/external/webrtc/SSLMode.h"
#include "mc/external/webrtc/SSLRole.h"
#include "mc/external/webrtc/Socket.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class OpenSSLSessionCache; }
namespace webrtc { class SSLCertificateVerifier; }
namespace webrtc { class SSLIdentity; }
namespace webrtc { class SocketAddress; }
struct ssl_ctx_st;
struct ssl_session_st;
struct ssl_st;
struct x509_store_ctx_st;
// clang-format on

namespace webrtc {

class OpenSSLAdapter : public ::webrtc::SSLAdapter {
public:
    // OpenSSLAdapter inner types declare
    // clang-format off
    class EarlyExitCatcher;
    // clang-format on

    // OpenSSLAdapter inner types define
    enum class SSLState : LL_PLATVAL_CA(int, uint){
        SSL_NONE       = 0,
        SSL_WAIT       = 1,
        SSL_CONNECTING = 2,
        SSL_CONNECTED  = 3,
        SSL_ERROR      = 4,
    };

    class EarlyExitCatcher {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1> mUnk4c6bef;
        ::ll::UntypedStorage<8, 8> mUnk625596;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI explicit EarlyExitCatcher(::webrtc::OpenSSLAdapter& adapter_ptr);
#endif

        MCNAPI ~EarlyExitCatcher();

#if defined(LL_PLAT_A)
        MCNAPI void disable();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        explicit EarlyExitCatcher(::webrtc::OpenSSLAdapter& adapter_ptr);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        EarlyExitCatcher& operator=(EarlyExitCatcher const&);
        EarlyExitCatcher();
        EarlyExitCatcher(EarlyExitCatcher const&);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::webrtc::OpenSSLAdapter& adapter_ptr);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnkcf31b0;
    ::ll::UntypedStorage<8, 8>                     mUnkf39730;
    ::ll::UntypedStorage<4, 4>                     mUnk8d6d2b;
    ::ll::UntypedStorage<8, 8>                     mUnk67328e;
    ::ll::UntypedStorage<4, 4>                     mUnkc16335;
    ::ll::UntypedStorage<1, 1>                     mUnk3be605;
    ::ll::UntypedStorage<1, 1>                     mUnkd53e1d;
    ::ll::UntypedStorage<8, 24>                    mUnka20184;
    ::ll::UntypedStorage<8, 8>                     mUnk6e1c16;
    ::ll::UntypedStorage<8, 8>                     mUnk9f5258;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk54010b;
    ::ll::UntypedStorage<4, 4>                     mUnk467d6f;
    ::ll::UntypedStorage<1, 1>                     mUnk8f8f48;
    ::ll::UntypedStorage<8, 24>                    mUnk605235;
    ::ll::UntypedStorage<8, 24>                    mUnk65228f;
    ::ll::UntypedStorage<1, 1>                     mUnk26bbc8;
    ::ll::UntypedStorage<8, 8>                     mUnkec53ad;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~OpenSSLAdapter() /*override*/;

    virtual void SetIgnoreBadCert(bool ignore) /*override*/;

    virtual void SetAlpnProtocols(::std::vector<::std::string> const& protos) /*override*/;

    virtual void SetEllipticCurves(::std::vector<::std::string> const& curves) /*override*/;

    virtual void SetMode(::webrtc::SSLMode mode) /*override*/;

    virtual void SetCertVerifier(::webrtc::SSLCertificateVerifier* ssl_cert_verifier) /*override*/;

    virtual void SetIdentity(::std::unique_ptr<::webrtc::SSLIdentity> identity) /*override*/;

    virtual void SetRole(::webrtc::SSLRole role) /*override*/;

    virtual int StartSSL(::std::string_view hostname) /*override*/;

    virtual int Send(void const* pv, uint64 cb) /*override*/;

    virtual int SendTo(void const* pv, uint64 cb, ::webrtc::SocketAddress const& addr) /*override*/;

    virtual int Recv(void* pv, uint64 cb, int64* timestamp) /*override*/;

    virtual int RecvFrom(void* pv, uint64 cb, ::webrtc::SocketAddress* paddr, int64* timestamp) /*override*/;

    virtual int Close() /*override*/;

    virtual ::webrtc::Socket::ConnState GetState() const /*override*/;

    virtual bool IsResumedSession() /*override*/;

    virtual void OnConnectEvent(::webrtc::Socket* socket) /*override*/;

    virtual void OnReadEvent(::webrtc::Socket* socket) /*override*/;

    virtual void OnWriteEvent(::webrtc::Socket* socket) /*override*/;

    virtual void OnCloseEvent(::webrtc::Socket* socket, int err) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI OpenSSLAdapter(
        ::webrtc::Socket*                 socket,
        ::webrtc::OpenSSLSessionCache*    ssl_session_cache,
        ::webrtc::SSLCertificateVerifier* ssl_cert_verifier
    );

    MCNAPI int BeginSSL();

    MCNAPI void Cleanup();

    MCNAPI int ContinueSSL();

    MCNAPI int DoSslWrite(void const* pv, uint64 cb, int* error);

    MCNAPI void Error(::std::string_view context, int err, bool signal);

#if defined(LL_PLAT_A)
    MCNAPI void OnTimeout();

    MCNAPI bool SSLPostConnectionCheck(::ssl_st* ssl, ::std::string_view host);

    MCNAPI int SSLVerifyInternal(int previous_status, ::ssl_st* ssl, ::x509_store_ctx_st* store);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OpenSSLAdapter& operator=(OpenSSLAdapter const&);
    OpenSSLAdapter();
    OpenSSLAdapter(OpenSSLAdapter const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool CleanupSSL();
#endif

    MCNAPI static ::ssl_ctx_st* CreateContext(::webrtc::SSLMode mode, bool enable_cache);

    MCNAPI static bool InitializeSSL();

    MCNAPI static int NewSSLSessionCallback(::ssl_st* ssl, ::ssl_session_st* session);

    MCNAPI static void SSLInfoCallback(::ssl_st const* ssl, int where, int ret);

    MCNAPI static int SSLVerifyCallback(int status, ::x509_store_ctx_st* store);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::webrtc::Socket*                 socket,
        ::webrtc::OpenSSLSessionCache*    ssl_session_cache,
        ::webrtc::SSLCertificateVerifier* ssl_cert_verifier
    );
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
    MCNAPI void $SetIgnoreBadCert(bool ignore);

    MCNAPI void $SetAlpnProtocols(::std::vector<::std::string> const& protos);

    MCNAPI void $SetEllipticCurves(::std::vector<::std::string> const& curves);

    MCNAPI void $SetMode(::webrtc::SSLMode mode);

    MCNAPI void $SetCertVerifier(::webrtc::SSLCertificateVerifier* ssl_cert_verifier);

    MCNAPI void $SetIdentity(::std::unique_ptr<::webrtc::SSLIdentity> identity);

    MCNAPI void $SetRole(::webrtc::SSLRole role);

    MCNAPI int $StartSSL(::std::string_view hostname);

    MCNAPI int $Send(void const* pv, uint64 cb);

    MCNAPI int $SendTo(void const* pv, uint64 cb, ::webrtc::SocketAddress const& addr);

    MCNAPI int $Recv(void* pv, uint64 cb, int64* timestamp);

    MCNAPI int $RecvFrom(void* pv, uint64 cb, ::webrtc::SocketAddress* paddr, int64* timestamp);

    MCNAPI int $Close();

    MCNAPI ::webrtc::Socket::ConnState $GetState() const;

    MCNAPI bool $IsResumedSession();

    MCNAPI void $OnConnectEvent(::webrtc::Socket* socket);

    MCNAPI void $OnReadEvent(::webrtc::Socket* socket);

    MCNAPI void $OnWriteEvent(::webrtc::Socket* socket);

    MCNAPI void $OnCloseEvent(::webrtc::Socket* socket, int err);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForhas_slots();

#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForSocket();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace webrtc
