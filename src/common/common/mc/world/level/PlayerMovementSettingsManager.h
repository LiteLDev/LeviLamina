#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/StackRefResult.h"
#include "mc/deps/game_refs/WeakRef.h"

// auto generated forward declare list
// clang-format off
class EntityRegistry;
struct PlayerMovementSettings;
// clang-format on

class PlayerMovementSettingsManager {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakRef<::EntityRegistry> mEntityRegistry;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit PlayerMovementSettingsManager(
        ::gsl::not_null<::StackRefResult<::EntityRegistry>> const& entityRegistry
    );
#endif

    MCNAPI ::PlayerMovementSettings const& getPlayerMovementSettings() const;

    MCNAPI void setPlayerMovementSettings(::PlayerMovementSettings const& settings);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit PlayerMovementSettingsManager(::gsl::not_null<::StackRefResult<::EntityRegistry>> const& entityRegistry);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerMovementSettingsManager();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::gsl::not_null<::StackRefResult<::EntityRegistry>> const& entityRegistry);
#endif
    // NOLINTEND
};
