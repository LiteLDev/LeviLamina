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

class SuspectTrackingComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::BlockPos> mSuspiciousPos;
    ::std::optional<::Tick>     mLastSuspicionTick;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void clearSuspiciousPos();

    MCNAPI ::std::optional<::BlockPos> getSuspiciousPos() const;

    MCNAPI ::std::optional<uint64> getTicksSinceLastSuspect(::ILevel const& level) const;

    MCNAPI void setSuspiciousPos(::std::optional<::BlockPos> pos, ::Tick tick);
#endif
    // NOLINTEND
};
