#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct SentPacket {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk7263aa;
    ::ll::UntypedStorage<8, 8>  mUnkfc9a5e;
    ::ll::UntypedStorage<8, 8>  mUnke33402;
    ::ll::UntypedStorage<8, 24> mUnk9eb997;
    ::ll::UntypedStorage<1, 1>  mUnk4a1750;
    ::ll::UntypedStorage<8, 8>  mUnk381932;
    ::ll::UntypedStorage<8, 8>  mUnkc14f46;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SentPacket& operator=(SentPacket const&);
    SentPacket();
#endif
    // NOLINTEND
};

} // namespace webrtc
