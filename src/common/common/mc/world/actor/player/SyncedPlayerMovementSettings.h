#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct PlayerMovementSettings;
// clang-format on

struct SyncedPlayerMovementSettings {
public:
    // member variables
    // NOLINTBEGIN
    int  mRewindHistorySize;
    bool ServerAuthBlockBreaking;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SyncedPlayerMovementSettings();

    MCNAPI explicit SyncedPlayerMovementSettings(::PlayerMovementSettings const& settings);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SyncedPlayerMovementSettings() = default;

    explicit SyncedPlayerMovementSettings(::PlayerMovementSettings const& settings);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::PlayerMovementSettings const& settings);
#endif
    // NOLINTEND
};
