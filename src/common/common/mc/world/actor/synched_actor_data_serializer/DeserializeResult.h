#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/bitset.h"

namespace SynchedActorDataSerializer {

struct DeserializeResult {
public:
    // member variables
    // NOLINTBEGIN
    bool                                          mReadValue;
    bool                                          mWasDifferent;
    ::std::optional<::brstd::bitset<131, uint64>> mChangedFlags;
    // NOLINTEND
};

} // namespace SynchedActorDataSerializer
