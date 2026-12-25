#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/crypto/pkcs7/system/ISystemInterface.h"

namespace Crypto::Pkcs7 {

class OpenSSLpkcs7Interface : public ::Crypto::Pkcs7::ISystemInterface {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~OpenSSLpkcs7Interface() /*override*/ = default;

    virtual ::std::vector<uchar> verifyAndReadPKCS7Data(::std::string const&) const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OpenSSLpkcs7Interface() = default;
    // NOLINTEND
};

} // namespace Crypto::Pkcs7
