#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/crypto/symmetric/OperationMode.h"
#include "mc/deps/crypto/symmetric/system/ISystemInterface.h"
#include "mc/deps/crypto/symmetric/system/System.h"

namespace Crypto::Symmetric {

class OpenSSLSymmetricInterface : public ::Crypto::Symmetric::ISystemInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk53bb6f;
    ::ll::UntypedStorage<4, 4> mUnk34a68b;
    ::ll::UntypedStorage<8, 8> mUnk1370c4;
    ::ll::UntypedStorage<8, 8> mUnk4512e7;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void init(::std::string const& key, ::std::string const& IV) /*override*/;

    virtual void encrypt(::std::string const& plaintext, ::std::string& out) /*override*/;

    virtual void decrypt(::std::string const& ciphertext, ::std::string& out) /*override*/;

    virtual uint64 getKeySize() const /*override*/;

    virtual uint64 getBlockSize() const /*override*/;

    virtual uint64 getEncryptionBufferSize(uint64 inputSize) const /*override*/;

#if !defined(LL_PLAT_A)
    virtual bool
    encryptToBuffer(::gsl::span<char const> input, ::gsl::span<char> output, uint64& bytesWritten) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual bool
    encryptToBuffer(::gsl::span<char const> input, ::gsl::span<char> output, uint64& bytesWritten) /*override*/;
#endif

    virtual uint64 getDecryptionBufferSize(uint64 inputSize) const /*override*/;

#if !defined(LL_PLAT_A)
    virtual bool
    decryptToBuffer(::gsl::span<char const> input, ::gsl::span<char> output, uint64& bytesWritten) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual bool
    decryptToBuffer(::gsl::span<char const> input, ::gsl::span<char> output, uint64& bytesWritten) /*override*/;
#endif

    virtual ~OpenSSLSymmetricInterface() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OpenSSLSymmetricInterface(::Crypto::Symmetric::System, ::Crypto::Symmetric::OperationMode);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OpenSSLSymmetricInterface& operator=(OpenSSLSymmetricInterface const&);
    OpenSSLSymmetricInterface();
    OpenSSLSymmetricInterface(OpenSSLSymmetricInterface const&);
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
    MCNAPI void $init(::std::string const& key, ::std::string const& IV);

    MCNAPI void $encrypt(::std::string const& plaintext, ::std::string& out);

    MCNAPI void $decrypt(::std::string const& ciphertext, ::std::string& out);

    MCNAPI uint64 $getKeySize() const;

    MCNAPI uint64 $getBlockSize() const;

    MCNAPI uint64 $getEncryptionBufferSize(uint64 inputSize) const;

#if !defined(LL_PLAT_A)
    MCNAPI bool $encryptToBuffer(::gsl::span<char const> input, ::gsl::span<char> output, uint64& bytesWritten);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $encryptToBuffer(::gsl::span<char const> input, ::gsl::span<char> output, uint64& bytesWritten);
#endif

    MCNAPI uint64 $getDecryptionBufferSize(uint64 inputSize) const;

#if !defined(LL_PLAT_A)
    MCNAPI bool $decryptToBuffer(::gsl::span<char const> input, ::gsl::span<char> output, uint64& bytesWritten);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $decryptToBuffer(::gsl::span<char const> input, ::gsl::span<char> output, uint64& bytesWritten);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Crypto::Symmetric
