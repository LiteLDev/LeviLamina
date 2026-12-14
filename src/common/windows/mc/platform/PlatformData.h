#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::PlatformUtils {

struct PlatformData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk9b48c7;
    ::ll::UntypedStorage<8, 32> mUnka8f240;
    ::ll::UntypedStorage<8, 32> mUnk51e499;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlatformData& operator=(PlatformData const&);
    PlatformData();
    // NOLINTEND
};

} // namespace Bedrock::PlatformUtils
