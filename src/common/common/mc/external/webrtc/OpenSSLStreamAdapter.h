#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/external/webrtc/KeyType.h"
#endif
#include "mc/external/webrtc/SSLHandshakeError.h"
#include "mc/external/webrtc/SSLMode.h"
#include "mc/external/webrtc/SSLPeerCertificateDigestError.h"
#include "mc/external/webrtc/SSLProtocolVersion.h"
#include "mc/external/webrtc/SSLRole.h"
#include "mc/external/webrtc/SSLStreamAdapter.h"
#include "mc/external/webrtc/StreamResult.h"
#include "mc/external/webrtc/StreamState.h"

// auto generated forward declare list
// clang-format off
namespace absl { template <typename T0> class AnyInvocable; }
namespace webrtc { class FieldTrialsView; }
namespace webrtc { class SSLCertChain; }
namespace webrtc { class SSLIdentity; }
namespace webrtc { class StreamInterface; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
namespace webrtc { template <typename T0, bool T1> class BufferT; }
#if defined(LL_PLAT_A)
struct ssl_ctx_st;
#endif
struct x509_store_ctx_st;
// clang-format on

namespace webrtc {

class OpenSSLStreamAdapter : public ::webrtc::SSLStreamAdapter {
public:
    // OpenSSLStreamAdapter inner types define
    enum class SSLState : LL_PLATVAL_CA(int, uint){
        SSL_NONE       = 0,
        SSL_WAIT       = 1,
        SSL_CONNECTING = 2,
        SSL_CONNECTED  = 3,
        SSL_ERROR      = 4,
        SSL_CLOSED     = 5,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnka1e754;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 32> mUnkddb143;
    ::ll::UntypedStorage<8, 8>                     mUnk33bd2d;
    ::ll::UntypedStorage<8, 8>                     mUnkbe9806;
    ::ll::UntypedStorage<8, 8>                     mUnk86b482;
    ::ll::UntypedStorage<4, 4>                     mUnkda5f77;
    ::ll::UntypedStorage<4, 4>                     mUnk109b7c;
    ::ll::UntypedStorage<4, 4>                     mUnkcff720;
    ::ll::UntypedStorage<1, 1>                     mUnk975961;
    ::ll::UntypedStorage<1, 1>                     mUnkca11c0;
    ::ll::UntypedStorage<8, 8>                     mUnkf7bb90;
    ::ll::UntypedStorage<8, 8>                     mUnka57cba;
    ::ll::UntypedStorage<8, 8>                     mUnkf86667;
    ::ll::UntypedStorage<8, 8>                     mUnkb64faf;
    ::ll::UntypedStorage<1, 1>                     mUnkf67773;
    ::ll::UntypedStorage<8, 24>                    mUnk304b7b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk56ec0d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk242b88;
    ::ll::UntypedStorage<8, 24>                    mUnkcd9db1;
    ::ll::UntypedStorage<4, 4>                     mUnke0ffe8;
    ::ll::UntypedStorage<4, 4>                     mUnk4fc0e3;
    ::ll::UntypedStorage<4, 4>                     mUnkb77334;
    ::ll::UntypedStorage<4, 4>                     mUnk584aa7;
    ::ll::UntypedStorage<4, 4>                     mUnk1770ff;
    ::ll::UntypedStorage<4, 4>                     mUnkd68e86;
    ::ll::UntypedStorage<1, 1>                     mUnka2d7f4;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~OpenSSLStreamAdapter() /*override*/;

    virtual void SetIdentity(::std::unique_ptr<::webrtc::SSLIdentity> identity) /*override*/;

    virtual ::webrtc::SSLIdentity* GetIdentityForTesting() const /*override*/;

    virtual void SetServerRole(::webrtc::SSLRole role) /*override*/;

    virtual ::webrtc::SSLPeerCertificateDigestError
    SetPeerCertificateDigest(::std::string_view digest_alg, ::webrtc::ArrayView<uchar const> digest_val) /*override*/;

    virtual ::std::unique_ptr<::webrtc::SSLCertChain> GetPeerSSLCertChain() const /*override*/;

    virtual int StartSSL() /*override*/;

    virtual void SetMode(::webrtc::SSLMode mode) /*override*/;

    virtual void SetMaxProtocolVersion(::webrtc::SSLProtocolVersion version) /*override*/;

    virtual void SetInitialRetransmissionTimeout(int timeout_ms) /*override*/;

    virtual void SetMTU(int mtu) /*override*/;

    virtual ::webrtc::StreamResult Read(::webrtc::ArrayView<uchar> data, uint64& read, int& error) /*override*/;

    virtual ::webrtc::StreamResult
    Write(::webrtc::ArrayView<uchar const> data, uint64& written, int& error) /*override*/;

    virtual void Close() /*override*/;

    virtual ::webrtc::StreamState GetState() const /*override*/;

    virtual ::std::optional<::std::string_view> GetTlsCipherSuiteName() const /*override*/;

    virtual bool GetSslCipherSuite(int* cipher_suite) const /*override*/;

    virtual ::webrtc::SSLProtocolVersion GetSslVersion() const /*override*/;

    virtual bool GetSslVersionBytes(int* version) const /*override*/;

    virtual bool ExportSrtpKeyingMaterial(::webrtc::BufferT<uchar, 1>& keying_material) /*override*/;

    virtual ushort GetPeerSignatureAlgorithm() const /*override*/;

    virtual bool SetDtlsSrtpCryptoSuites(::std::vector<int> const& ciphers) /*override*/;

    virtual bool GetDtlsSrtpCryptoSuite(int* crypto_suite) const /*override*/;

    virtual bool IsTlsConnected() /*override*/;

    virtual int GetRetransmissionCount() const /*override*/;

    virtual bool SetSslGroupIds(::std::vector<ushort> const& groups) /*override*/;

    virtual ushort GetSslGroupId() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI OpenSSLStreamAdapter(
        ::std::unique_ptr<::webrtc::StreamInterface>            stream,
        ::absl::AnyInvocable<void(::webrtc::SSLHandshakeError)> handshake_error,
        ::webrtc::FieldTrialsView const*                        field_trials
    );

    MCNAPI int BeginSSL();

    MCNAPI void Cleanup(uchar alert);

    MCNAPI int ContinueSSL();

    MCNAPI void Error(::std::string_view context, int err, uchar alert, bool signal);

#if defined(LL_PLAT_A)
    MCNAPI void FlushInput(uint left);
#endif

    MCNAPI void MaybeSetTimeout();

    MCNAPI void OnEvent(int events, int err);

#if defined(LL_PLAT_A)
    MCNAPI void PostEvent(int events, int err);

    MCNAPI void SetTimeout(int delay_ms);

    MCNAPI ::ssl_ctx_st* SetupSSLContext();
#endif

    MCNAPI bool VerifyPeerCertificate();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OpenSSLStreamAdapter& operator=(OpenSSLStreamAdapter const&);
    OpenSSLStreamAdapter();
    OpenSSLStreamAdapter(OpenSSLStreamAdapter const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void EnableTimeCallbackForTesting();

    MCNAPI static ::webrtc::SSLProtocolVersion GetMaxSupportedDTLSProtocolVersion();

    MCNAPI static bool IsAcceptableCipher(::std::string_view cipher, ::webrtc::KeyType key_type);

    MCNAPI static bool IsAcceptableCipher(int cipher, ::webrtc::KeyType key_type);

    MCNAPI static bool IsBoringSsl();
#endif

    MCNAPI static int SSLVerifyCallback(::x509_store_ctx_st* store, void* arg);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::unique_ptr<::webrtc::StreamInterface>            stream,
        ::absl::AnyInvocable<void(::webrtc::SSLHandshakeError)> handshake_error,
        ::webrtc::FieldTrialsView const*                        field_trials
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $SetIdentity(::std::unique_ptr<::webrtc::SSLIdentity> identity);

    MCNAPI ::webrtc::SSLIdentity* $GetIdentityForTesting() const;

    MCNAPI void $SetServerRole(::webrtc::SSLRole role);

    MCNAPI ::webrtc::SSLPeerCertificateDigestError
    $SetPeerCertificateDigest(::std::string_view digest_alg, ::webrtc::ArrayView<uchar const> digest_val);

    MCNAPI ::std::unique_ptr<::webrtc::SSLCertChain> $GetPeerSSLCertChain() const;

    MCNAPI int $StartSSL();

    MCNAPI void $SetMode(::webrtc::SSLMode mode);

    MCNAPI void $SetMaxProtocolVersion(::webrtc::SSLProtocolVersion version);

    MCNAPI void $SetInitialRetransmissionTimeout(int timeout_ms);

    MCNAPI void $SetMTU(int mtu);

    MCNAPI ::webrtc::StreamResult $Read(::webrtc::ArrayView<uchar> data, uint64& read, int& error);

    MCNAPI ::webrtc::StreamResult $Write(::webrtc::ArrayView<uchar const> data, uint64& written, int& error);

    MCNAPI void $Close();

    MCNAPI ::webrtc::StreamState $GetState() const;

    MCNAPI ::std::optional<::std::string_view> $GetTlsCipherSuiteName() const;

    MCNAPI bool $GetSslCipherSuite(int* cipher_suite) const;

    MCNAPI ::webrtc::SSLProtocolVersion $GetSslVersion() const;

    MCNAPI bool $GetSslVersionBytes(int* version) const;

    MCNAPI bool $ExportSrtpKeyingMaterial(::webrtc::BufferT<uchar, 1>& keying_material);

    MCNAPI ushort $GetPeerSignatureAlgorithm() const;

    MCNAPI bool $SetDtlsSrtpCryptoSuites(::std::vector<int> const& ciphers);

    MCNAPI bool $GetDtlsSrtpCryptoSuite(int* crypto_suite) const;

    MCNAPI bool $IsTlsConnected();

    MCNAPI int $GetRetransmissionCount() const;

    MCNAPI bool $SetSslGroupIds(::std::vector<ushort> const& groups);

    MCNAPI ushort $GetSslGroupId() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
