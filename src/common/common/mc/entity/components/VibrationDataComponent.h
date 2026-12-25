#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/Tick.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class ILevel;
#endif
// clang-format on

class VibrationDataComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::BlockPos> mLastVibrationPos;
    ::Tick                      mLastVibrationTick;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void clearLastVibrationPos();

    MCNAPI ::std::optional<uint64> getTicksSinceLastVibration(::ILevel const& level) const;

    MCNAPI void setLastVibrationPos(::BlockPos pos, ::Tick tick);

    MCNAPI void setLastVibrationTick(::Tick tick);
#endif
    // NOLINTEND
};
