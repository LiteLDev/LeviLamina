#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/storage/PlayerSuspendLevelStorageSaveToken.h"

class PlayerDimensionTransferSaveSuspensionComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::PlayerSuspendLevelStorageSaveToken const mPlayerSuspendLevelStorageSaveToken;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit PlayerDimensionTransferSaveSuspensionComponent(
        ::PlayerSuspendLevelStorageSaveToken playerSuspendLevelStorageSaveToken
    );

    MCNAPI ~PlayerDimensionTransferSaveSuspensionComponent();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit PlayerDimensionTransferSaveSuspensionComponent(
        ::PlayerSuspendLevelStorageSaveToken playerSuspendLevelStorageSaveToken
    );

    ~PlayerDimensionTransferSaveSuspensionComponent() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerDimensionTransferSaveSuspensionComponent();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::PlayerSuspendLevelStorageSaveToken playerSuspendLevelStorageSaveToken);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
