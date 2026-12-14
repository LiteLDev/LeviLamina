#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class IPAddress; }
// clang-format on

namespace webrtc {

class NetworkMask {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk40102d;
    ::ll::UntypedStorage<4, 4>  mUnk3382c7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NetworkMask(::webrtc::IPAddress const&, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NetworkMask& operator=(NetworkMask const&);
    NetworkMask();
    // NOLINTEND
};

} // namespace webrtc
