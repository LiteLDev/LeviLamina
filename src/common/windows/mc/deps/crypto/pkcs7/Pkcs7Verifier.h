#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/crypto/pkcs7/system/ISystemInterface.h"

namespace Crypto::Pkcs7 {

class Pkcs7Verifier : public ::Crypto::Pkcs7::ISystemInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkc28140;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Pkcs7Verifier() /*override*/ = default;

    virtual ::std::vector<uchar> verifyAndReadPKCS7Data(::std::string const&) const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Pkcs7Verifier() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Pkcs7Verifier& operator=(Pkcs7Verifier const&);
    Pkcs7Verifier(Pkcs7Verifier const&);
    // NOLINTEND
};

} // namespace Crypto::Pkcs7
