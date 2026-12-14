#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct TransportStats {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk921a77;
    ::ll::UntypedStorage<8, 24>                    mUnkcbe2bf;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~TransportStats();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TransportStats& operator=(TransportStats const&);
    TransportStats();
    TransportStats(TransportStats const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
