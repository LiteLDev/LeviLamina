#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/crypto/symmetric/OperationMode.h"
#include "mc/deps/crypto/symmetric/system/ISystemInterface.h"
#include "mc/deps/crypto/symmetric/system/System.h"

namespace Crypto::Symmetric {

class NullSSLSymmetricInterface : public ::Crypto::Symmetric::ISystemInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkd6f8b6;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~NullSSLSymmetricInterface() /*override*/ = default;

    virtual void init(::std::string const&, ::std::string const&) /*override*/;

    virtual void encrypt(::std::string const&, ::std::string&) /*override*/;

    virtual void decrypt(::std::string const&, ::std::string&) /*override*/;

    virtual uint64 getKeySize() const /*override*/;

    virtual uint64 getBlockSize() const /*override*/;

    virtual uint64 getEncryptionBufferSize(uint64) const /*override*/;

    virtual bool encryptToBuffer(::gsl::span<char const>, ::gsl::span<char>, uint64&) /*override*/;

    virtual uint64 getDecryptionBufferSize(uint64) const /*override*/;

    virtual bool decryptToBuffer(::gsl::span<char const>, ::gsl::span<char>, uint64&) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NullSSLSymmetricInterface(::Crypto::Symmetric::System, ::Crypto::Symmetric::OperationMode);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NullSSLSymmetricInterface& operator=(NullSSLSymmetricInterface const&);
    NullSSLSymmetricInterface();
    NullSSLSymmetricInterface(NullSSLSymmetricInterface const&);
    // NOLINTEND
};

} // namespace Crypto::Symmetric
