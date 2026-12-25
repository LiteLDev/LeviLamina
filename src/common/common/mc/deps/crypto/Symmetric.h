#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/crypto/symmetric/OperationMode.h"
#include "mc/deps/crypto/symmetric/system/ISystemInterface.h"
#include "mc/deps/crypto/symmetric/system/System.h"

namespace Crypto::Symmetric {

class Symmetric : public ::Crypto::Symmetric::ISystemInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk2673b1;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Symmetric() /*override*/;

    virtual void init(::std::string const& key, ::std::string const& IV) /*override*/;

    virtual void encrypt(::std::string const& plaintext, ::std::string& output) /*override*/;

    virtual void decrypt(::std::string const& ciphertext, ::std::string& output) /*override*/;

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
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI Symmetric(::Crypto::Symmetric::System system, ::Crypto::Symmetric::OperationMode mode);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    Symmetric(::Crypto::Symmetric::System system, ::Crypto::Symmetric::OperationMode mode);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Symmetric& operator=(Symmetric const&);
    Symmetric();
    Symmetric(Symmetric const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::Crypto::Symmetric::System system, ::Crypto::Symmetric::OperationMode mode);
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
    MCNAPI void $init(::std::string const& key, ::std::string const& IV);

    MCNAPI void $encrypt(::std::string const& plaintext, ::std::string& output);

    MCNAPI void $decrypt(::std::string const& ciphertext, ::std::string& output);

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
