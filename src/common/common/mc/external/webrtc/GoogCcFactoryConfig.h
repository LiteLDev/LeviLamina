#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct GoogCcFactoryConfig {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkd50bba;
    ::ll::UntypedStorage<8, 8> mUnk6d0bcd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~GoogCcFactoryConfig();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    GoogCcFactoryConfig& operator=(GoogCcFactoryConfig const&);
    GoogCcFactoryConfig();
    GoogCcFactoryConfig(GoogCcFactoryConfig const&);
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
