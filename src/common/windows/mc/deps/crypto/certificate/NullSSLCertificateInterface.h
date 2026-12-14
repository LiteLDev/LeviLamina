#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/crypto/certificate/Encoding.h"
#include "mc/deps/crypto/certificate/ThumbprintFormat.h"
#include "mc/deps/crypto/certificate/system/ISystemInterface.h"
#include "mc/deps/crypto/hash/HashType.h"

namespace Crypto::Certificate {

class NullSSLCertificateInterface : public ::Crypto::Certificate::ISystemInterface {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~NullSSLCertificateInterface() /*override*/ = default;

    virtual ::std::string serialize(::Crypto::Certificate::Encoding) const /*override*/;

    virtual ::std::string extractPublicKey(::Crypto::Certificate::Encoding) const /*override*/;

    virtual ::std::string extractPrivateKey(::Crypto::Certificate::Encoding) const /*override*/;

    virtual ::std::string getIssuer() const /*override*/;

    virtual bool hasValidCertChain() const /*override*/;

    virtual ::std::string
        generateCertificateThumbprint(::Crypto::Hash::HashType, ::Crypto::Certificate::ThumbprintFormat) const
        /*override*/;

    virtual ::std::string
        generatePublicKeyThumbprint(::Crypto::Hash::HashType, ::Crypto::Certificate::ThumbprintFormat) const
        /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NullSSLCertificateInterface(::Crypto::Certificate::Encoding, ::std::string const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NullSSLCertificateInterface();
    // NOLINTEND
};

} // namespace Crypto::Certificate
