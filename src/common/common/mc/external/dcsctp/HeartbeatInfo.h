#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class Timestamp; }
// clang-format on

namespace dcsctp {

class HeartbeatInfo : public ::ll::IndirectReturn<HeartbeatInfo> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkffe6c6;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::std::vector<uchar> Serialize();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit HeartbeatInfo(::webrtc::Timestamp);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HeartbeatInfo& operator=(HeartbeatInfo const&);
    HeartbeatInfo();
    // NOLINTEND
};

} // namespace dcsctp
