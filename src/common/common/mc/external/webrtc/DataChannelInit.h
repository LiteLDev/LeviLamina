#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct DataChannelInit {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>                     mUnk5b8250;
    ::ll::UntypedStorage<1, 1>                     mUnkb39de8;
    ::ll::UntypedStorage<4, 8>                     mUnk65b857;
    ::ll::UntypedStorage<4, 8>                     mUnk311205;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkea8782;
    ::ll::UntypedStorage<1, 1>                     mUnka05a7d;
    ::ll::UntypedStorage<4, 4>                     mUnk110d28;
    ::ll::UntypedStorage<2, 4>                     mUnk6b8926;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~DataChannelInit();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    DataChannelInit();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DataChannelInit& operator=(DataChannelInit const&);
    DataChannelInit();
    DataChannelInit(DataChannelInit const&);
#endif

#if defined(LL_PLAT_A)
    DataChannelInit& operator=(DataChannelInit const&);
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
