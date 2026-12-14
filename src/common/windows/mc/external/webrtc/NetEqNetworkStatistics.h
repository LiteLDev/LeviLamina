#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct NetEqNetworkStatistics {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2> mUnk5a8349;
    ::ll::UntypedStorage<2, 2> mUnk56d0fc;
    ::ll::UntypedStorage<2, 2> mUnk8865a5;
    ::ll::UntypedStorage<2, 2> mUnk1fe99f;
    ::ll::UntypedStorage<2, 2> mUnk30458d;
    ::ll::UntypedStorage<2, 2> mUnkb36d23;
    ::ll::UntypedStorage<2, 2> mUnk87080a;
    ::ll::UntypedStorage<2, 2> mUnk13095a;
    ::ll::UntypedStorage<2, 2> mUnkd5bbec;
    ::ll::UntypedStorage<4, 4> mUnkb5f421;
    ::ll::UntypedStorage<4, 4> mUnk49566a;
    ::ll::UntypedStorage<4, 4> mUnk2e56f1;
    ::ll::UntypedStorage<4, 4> mUnkc93c81;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NetEqNetworkStatistics& operator=(NetEqNetworkStatistics const&);
    NetEqNetworkStatistics();
    // NOLINTEND
};

} // namespace webrtc
