#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/events/gameevents/VibrationInfo.h"
#include "mc/world/level/Tick.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
#if !defined(LL_PLAT_A)
class CompoundTag;
#endif
class GameEvent;
struct GameEventContext;
// clang-format on

class VibrationSelector {
public:
    // member variables
    // NOLINTBEGIN
    ::Tick                           mFirstCandidateTick;
    ::std::optional<::VibrationInfo> mCandidateVibrationInfo;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void addCandidate(
        ::Tick                    currentTick,
        ::GameEvent const&        gameEvent,
        ::GameEventContext const& gameEventContext,
        ::BlockPos const&         destinationPos
    );

#if !defined(LL_PLAT_A)
    MCNAPI void save(::CompoundTag& tag) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    VibrationSelector() = default;
    // NOLINTEND
};
