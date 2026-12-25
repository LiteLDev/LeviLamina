#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct CorruptionDetectionFilterSettings {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk6b9443;
    ::ll::UntypedStorage<4, 4> mUnk7d8d6a;
    ::ll::UntypedStorage<4, 4> mUnk26e97a;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CorruptionDetectionFilterSettings& operator=(CorruptionDetectionFilterSettings const&);
    CorruptionDetectionFilterSettings();
#endif
    // NOLINTEND
};

} // namespace webrtc
