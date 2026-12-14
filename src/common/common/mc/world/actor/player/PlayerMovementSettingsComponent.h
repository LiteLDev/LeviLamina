#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/player/PlayerMovementSettings.h"

class PlayerMovementSettingsComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::PlayerMovementSettings mSettings;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PlayerMovementSettingsComponent() = default;

    PlayerMovementSettingsComponent(::PlayerMovementSettingsComponent&&) = default;

    explicit PlayerMovementSettingsComponent(::PlayerMovementSettings);

    ::PlayerMovementSettingsComponent& operator=(::PlayerMovementSettingsComponent&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PlayerMovementSettingsComponent& operator=(PlayerMovementSettingsComponent const&);
    PlayerMovementSettingsComponent(PlayerMovementSettingsComponent const&);
#endif

#if defined(LL_PLAT_A)
    PlayerMovementSettingsComponent& operator=(PlayerMovementSettingsComponent const&);
#endif
    // NOLINTEND
};
