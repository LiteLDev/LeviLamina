#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Crypto::Asn1 {

class Asn1Reader {
public:
    // Asn1Reader inner types define
    using IntType = uint64;

    using LengthType = LL_PLATVAL_CA(int, int64);

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                                     mUnk838242;
    ::ll::UntypedStorage<8, 8>                                     mUnk738349;
    ::ll::UntypedStorage<4, 4>                                     mUnk86a1ad;
    ::ll::UntypedStorage<LL_PLATVAL_CA(4, 8), LL_PLATVAL_CA(4, 8)> LL_PLATVAL_CA(mUnkff3a5c, mUnkd7fdca);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Asn1Reader() = default;

    Asn1Reader(uchar const*, uchar const*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Asn1Reader& operator=(Asn1Reader const&);
    // NOLINTEND
};

} // namespace Crypto::Asn1
