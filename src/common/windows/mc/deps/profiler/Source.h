#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Debug {

struct Source {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk466b14;
    ::ll::UntypedStorage<4, 4>  mUnkbb1af4;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Source& operator=(Source const&);
    Source();
    // NOLINTEND
};

} // namespace Bedrock::Debug
