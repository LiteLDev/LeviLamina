#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct RTPHeader {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>                       mUnkd89f23;
    ::ll::UntypedStorage<1, 1>                       mUnk4ddbd1;
    ::ll::UntypedStorage<2, 2>                       mUnkb38354;
    ::ll::UntypedStorage<4, 4>                       mUnk43b870;
    ::ll::UntypedStorage<4, 4>                       mUnkb98239;
    ::ll::UntypedStorage<1, 1>                       mUnk5cad9a;
    ::ll::UntypedStorage<4, 60>                      mUnk1292fc;
    ::ll::UntypedStorage<8, 8>                       mUnk6b19a4;
    ::ll::UntypedStorage<8, 8>                       mUnk2824f2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(296, 272)> mUnk9bd445;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RTPHeader();

    MCNAPI RTPHeader(::webrtc::RTPHeader const& other);

    MCNAPI ::webrtc::RTPHeader& operator=(::webrtc::RTPHeader const& other);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RTPHeader() = default;

    RTPHeader(::webrtc::RTPHeader const& other) = default;

    ::webrtc::RTPHeader& operator=(::webrtc::RTPHeader const& other) = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::webrtc::RTPHeader const& other);
#endif
    // NOLINTEND
};

} // namespace webrtc
