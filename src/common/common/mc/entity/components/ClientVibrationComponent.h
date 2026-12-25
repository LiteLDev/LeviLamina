#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/Tick.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class ILevel;
#endif
// clang-format on

class ClientVibrationComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::Tick> mLastVibrationTick;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<uint64> getTicksSinceLastVibration(::ILevel const& level) const;

    MCNAPI void setLastVibrationTick(::Tick lastVibrationTick);
#endif
    // NOLINTEND
};
