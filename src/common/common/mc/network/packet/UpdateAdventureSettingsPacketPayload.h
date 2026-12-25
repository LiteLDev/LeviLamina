#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/storage/AdventureSettings.h"

struct UpdateAdventureSettingsPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::AdventureSettings mAdventureSettings;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void fillIn(::AdventureSettings& adventureSettings) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UpdateAdventureSettingsPacketPayload() = default;

    explicit UpdateAdventureSettingsPacketPayload(::AdventureSettings const& adventureSettings)
    : mAdventureSettings(adventureSettings) {}
    // NOLINTEND
};
