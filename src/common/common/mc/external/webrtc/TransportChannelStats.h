#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct TransportChannelStats {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                       mUnk11b288;
    ::ll::UntypedStorage<4, 4>                       mUnkdf6ac6;
    ::ll::UntypedStorage<4, 4>                       mUnk864e17;
    ::ll::UntypedStorage<4, 4>                       mUnkfc4215;
    ::ll::UntypedStorage<8, 24>                      mUnk308d76;
    ::ll::UntypedStorage<4, 8>                       mUnk7d21d8;
    ::ll::UntypedStorage<4, 4>                       mUnk6451d3;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(136, 128)> mUnk1209ab;
    ::ll::UntypedStorage<2, 2>                       mUnked9162;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TransportChannelStats();

    MCNAPI TransportChannelStats(::webrtc::TransportChannelStats const&);

    MCNAPI ~TransportChannelStats();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TransportChannelStats& operator=(TransportChannelStats const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::webrtc::TransportChannelStats const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
