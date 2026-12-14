#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct RTPHeaderExtension {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>                     mUnk220d88;
    ::ll::UntypedStorage<4, 4>                     mUnk79755b;
    ::ll::UntypedStorage<1, 1>                     mUnk7c0a87;
    ::ll::UntypedStorage<4, 4>                     mUnk47fd03;
    ::ll::UntypedStorage<8, 32>                    mUnk50614d;
    ::ll::UntypedStorage<1, 1>                     mUnk852f76;
    ::ll::UntypedStorage<2, 2>                     mUnkd7fdde;
    ::ll::UntypedStorage<4, 12>                    mUnkc82479;
    ::ll::UntypedStorage<1, 1>                     mUnk65717d;
    ::ll::UntypedStorage<4, 4>                     mUnk16cde1;
    ::ll::UntypedStorage<1, 1>                     mUnka098de;
    ::ll::UntypedStorage<1, 1>                     mUnkfd87c2;
    ::ll::UntypedStorage<1, 1>                     mUnkf5a4d5;
    ::ll::UntypedStorage<2, 14>                    mUnke24c5c;
    ::ll::UntypedStorage<8, 16>                    mUnk79c78a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb61b8e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk6f06f2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkf880ef;
    ::ll::UntypedStorage<4, 72>                    mUnk98a83c;
    ::ll::UntypedStorage<4, 12>                    mUnkf18b07;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RTPHeaderExtension();

    MCNAPI RTPHeaderExtension(::webrtc::RTPHeaderExtension const& other);

    MCNAPI ::webrtc::RTPHeaderExtension& operator=(::webrtc::RTPHeaderExtension const& other);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RTPHeaderExtension() = default;

    RTPHeaderExtension(::webrtc::RTPHeaderExtension const& other) = default;

    ::webrtc::RTPHeaderExtension& operator=(::webrtc::RTPHeaderExtension const& other) = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::webrtc::RTPHeaderExtension const& other);
#endif
    // NOLINTEND
};

} // namespace webrtc
