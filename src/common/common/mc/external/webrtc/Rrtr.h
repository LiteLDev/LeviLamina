#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc::rtcp {

class Rrtr : public ::ll::IndirectReturn<Rrtr> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkd2d35c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void Create(uchar* buffer) const;

    MCNAPI void Parse(uchar const* buffer);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Rrtr() = default;

    ~Rrtr() = default;

#if defined(LL_PLAT_A)
    Rrtr(::webrtc::rtcp::Rrtr const&) = default;

    ::webrtc::rtcp::Rrtr& operator=(::webrtc::rtcp::Rrtr const&) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Rrtr& operator=(Rrtr const&);
#endif
    // NOLINTEND
};

} // namespace webrtc::rtcp
