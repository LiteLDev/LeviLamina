#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SneakTriggerSystem {

struct PlayerStatusTransitions {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<bool> mNewSneakStatus;
    ::std::optional<bool> mNewCrawlStatus;
    ::std::optional<bool> mNewSwimStatus;
    // NOLINTEND
};

} // namespace SneakTriggerSystem
