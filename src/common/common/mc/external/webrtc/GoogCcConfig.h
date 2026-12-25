#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct GoogCcConfig {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnka6d52a;
    ::ll::UntypedStorage<8, 8> mUnk82e9ca;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~GoogCcConfig();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    GoogCcConfig& operator=(GoogCcConfig const&);
    GoogCcConfig();
    GoogCcConfig(GoogCcConfig const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace webrtc
