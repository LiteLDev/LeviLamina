#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct DataChannelStats {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnk38d43a;
    ::ll::UntypedStorage<4, 4>                     mUnkbdf0e2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk79e32e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk79a7b1;
    ::ll::UntypedStorage<4, 4>                     mUnk88f4f2;
    ::ll::UntypedStorage<4, 4>                     mUnk6445da;
    ::ll::UntypedStorage<4, 4>                     mUnk51220f;
    ::ll::UntypedStorage<8, 8>                     mUnke4bee7;
    ::ll::UntypedStorage<8, 8>                     mUnk377d73;
    ::ll::UntypedStorage<8, 8>                     mUnk65a223;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~DataChannelStats();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DataChannelStats& operator=(DataChannelStats const&);
    DataChannelStats();
    DataChannelStats(DataChannelStats const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
