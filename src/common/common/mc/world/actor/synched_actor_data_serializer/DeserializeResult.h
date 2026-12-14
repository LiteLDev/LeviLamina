#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SynchedActorDataSerializer {

struct DeserializeResult {
public:
    // member variables
    // NOLINTBEGIN
    bool                        mReadValue;
    bool                        mWasDifferent;
    ::ll::UntypedStorage<8, 32> mChangedFlags;
    // NOLINTEND
};

} // namespace SynchedActorDataSerializer
