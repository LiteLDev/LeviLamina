#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/entity/components/PlayerTickConfig.h"
#include "mc/entity/components/ReplayStateConfig.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
struct SyncedPlayerMovementSettings;
#endif
// clang-format on

struct PlayerMovementSettings {
public:
    // member variables
    // NOLINTBEGIN
    float               ActionDirectionThreshold;
    ::ReplayStateConfig mReplay;
    ::PlayerTickConfig  mPlayerTickConfig;
    bool                ServerAuthBlockBreaking;
    float               mServerPlayerPickRangeScalar;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void syncSettingsWithServerSettings(::SyncedPlayerMovementSettings const& settings);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::PlayerMovementSettings getDefault();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::PlayerMovementSettings const& INVALID();
    // NOLINTEND
};
