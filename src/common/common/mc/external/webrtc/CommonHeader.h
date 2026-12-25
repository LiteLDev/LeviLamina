#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc::rtcp {

class CommonHeader {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnka6ebf2;
    ::ll::UntypedStorage<1, 1> mUnk28a1e5;
    ::ll::UntypedStorage<1, 1> mUnk7a5ff3;
    ::ll::UntypedStorage<4, 4> mUnkd3e0db;
    ::ll::UntypedStorage<8, 8> mUnk98b7af;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool Parse(uchar const* buffer, uint64 size_bytes);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommonHeader() = default;

#if defined(LL_PLAT_A)
    CommonHeader(::webrtc::rtcp::CommonHeader const&) = default;

    ::webrtc::rtcp::CommonHeader& operator=(::webrtc::rtcp::CommonHeader const&) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CommonHeader& operator=(CommonHeader const&);
#endif
    // NOLINTEND
};

} // namespace webrtc::rtcp
