#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace astc_codec::base {

class UInt128 {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk416be8;
    ::ll::UntypedStorage<8, 8> mUnk4c2ef0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UInt128() = default;

    UInt128(::astc_codec::base::UInt128 const&) = default;

    explicit UInt128(uint64);

    UInt128(uint64, uint64);

    ::astc_codec::base::UInt128& operator=(::astc_codec::base::UInt128 const&) = default;
    // NOLINTEND
};

} // namespace astc_codec::base
