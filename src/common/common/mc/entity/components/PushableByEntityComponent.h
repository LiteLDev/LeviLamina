#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/Tick.h"

// auto generated forward declare list
// clang-format off
struct PushablePreset;
// clang-format on

struct PushableByEntityComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::PushablePreset>          mPresets;
    ::gsl::not_null<::PushablePreset const*> mDefaultPreset;
    ::Tick                                   mLastPlayedSoundAtTick;
    // NOLINTEND
};
