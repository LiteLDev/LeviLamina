#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct TransportLossReport {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk1d5fe9;
    ::ll::UntypedStorage<8, 8> mUnk61df45;
    ::ll::UntypedStorage<8, 8> mUnkfcbe48;
    ::ll::UntypedStorage<8, 8> mUnk8f9445;
    ::ll::UntypedStorage<8, 8> mUnk7f765f;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TransportLossReport& operator=(TransportLossReport const&);
    TransportLossReport();
#endif
    // NOLINTEND
};

} // namespace webrtc
