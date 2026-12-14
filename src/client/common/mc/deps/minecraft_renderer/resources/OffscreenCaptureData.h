#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct OffscreenCaptureData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk7d6a65;
    ::ll::UntypedStorage<4, 4>  mUnk468686;
    ::ll::UntypedStorage<8, 16> mUnk70456b;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    OffscreenCaptureData& operator=(OffscreenCaptureData const&);
    OffscreenCaptureData();
#endif
    // NOLINTEND
};
