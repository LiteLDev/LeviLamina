#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace webrtc::rtcp { struct ReceiveTimeInfo; }
#endif
// clang-format on

namespace webrtc::rtcp {

class Dlrr {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnka9205d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Dlrr();

#if defined(LL_PLAT_A)
    MCNAPI Dlrr(::webrtc::rtcp::Dlrr const& other);
#endif

    MCNAPI ~Dlrr();

#if defined(LL_PLAT_A)
    MCNAPI void AddDlrrItem(::webrtc::rtcp::ReceiveTimeInfo const& time_info);
#endif

    MCNAPI uint64 BlockLength() const;

    MCNAPI void Create(uchar* buffer) const;

    MCNAPI bool Parse(uchar const* buffer, ushort block_length_32bits);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Dlrr(::webrtc::rtcp::Dlrr const& other) = default;
#endif

    ::webrtc::rtcp::Dlrr& operator=(::webrtc::rtcp::Dlrr const&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::rtcp::Dlrr const& other);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc::rtcp
