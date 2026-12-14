#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Audio {

struct OnlineAudioByteRange {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk64c510;
    ::ll::UntypedStorage<8, 8> mUnkeb53ca;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    OnlineAudioByteRange& operator=(OnlineAudioByteRange const&);
    OnlineAudioByteRange();
#endif
    // NOLINTEND
};

} // namespace Audio
