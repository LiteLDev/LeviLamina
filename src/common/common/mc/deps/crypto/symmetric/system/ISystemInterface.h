#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Crypto::Symmetric {

class ISystemInterface {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ISystemInterface() = default;

    virtual void init(::std::string const& key, ::std::string const& IV) = 0;

    virtual void encrypt(::std::string const& plaintext, ::std::string& output) = 0;

    virtual void decrypt(::std::string const& ciphertext, ::std::string& output) = 0;

    virtual uint64 getKeySize() const = 0;

    virtual uint64 getBlockSize() const = 0;

    virtual uint64 getEncryptionBufferSize(uint64 inputSize) const = 0;

#if !defined(LL_PLAT_A)
    virtual bool encryptToBuffer(::gsl::span<char const> input, ::gsl::span<char> output, uint64& bytesWritten) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual bool encryptToBuffer(::gsl::span<char const>, ::gsl::span<char>, uint64&) = 0;
#endif

    virtual uint64 getDecryptionBufferSize(uint64 inputSize) const = 0;

#if !defined(LL_PLAT_A)
    virtual bool decryptToBuffer(::gsl::span<char const> input, ::gsl::span<char> output, uint64& bytesWritten) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual bool decryptToBuffer(::gsl::span<char const>, ::gsl::span<char>, uint64&) = 0;
#endif
    // NOLINTEND
};

} // namespace Crypto::Symmetric
