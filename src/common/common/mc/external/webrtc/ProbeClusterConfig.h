#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct ProbeClusterConfig {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk8d380b;
    ::ll::UntypedStorage<8, 8> mUnkc17fdf;
    ::ll::UntypedStorage<8, 8> mUnk6cde07;
    ::ll::UntypedStorage<8, 8> mUnkd31066;
    ::ll::UntypedStorage<4, 4> mUnk3bb219;
    ::ll::UntypedStorage<4, 4> mUnk3d18e0;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ProbeClusterConfig& operator=(ProbeClusterConfig const&);
    ProbeClusterConfig();
#endif
    // NOLINTEND
};

} // namespace webrtc
