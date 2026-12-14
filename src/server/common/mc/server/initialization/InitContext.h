#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace DedicatedServerInitialization {

struct InitContext {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnka107c1;
    ::ll::UntypedStorage<8, 8> mUnk62460a;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    InitContext& operator=(InitContext const&);
    InitContext();
    // NOLINTEND
};

} // namespace DedicatedServerInitialization
