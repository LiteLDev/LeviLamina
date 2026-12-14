#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/IPositionalRandomFactory.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class IRandom;
#if !defined(LL_PLAT_A)
namespace Crypto::Hash { class md5; }
#endif
// clang-format on

class XoroshiroPositionalRandomFactory : public ::IPositionalRandomFactory {
public:
    // member variables
    // NOLINTBEGIN
    uint64 mSeedLo;
    uint64 mSeedHi;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::unique_ptr<::IRandom> forBlockPos(::BlockPos const& blockPos) const /*override*/;

    virtual ::std::unique_ptr<::IRandom> forString(::std::string const& s) const /*override*/;

    virtual ~XoroshiroPositionalRandomFactory() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    XoroshiroPositionalRandomFactory(uint64, uint64);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    XoroshiroPositionalRandomFactory();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::Crypto::Hash::md5& mThreadLocalDigest();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::unique_ptr<::IRandom> $forBlockPos(::BlockPos const& blockPos) const;

    MCNAPI ::std::unique_ptr<::IRandom> $forString(::std::string const& s) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
