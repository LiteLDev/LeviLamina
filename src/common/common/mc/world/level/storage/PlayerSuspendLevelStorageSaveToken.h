#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
// clang-format on

class PlayerSuspendLevelStorageSaveToken {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkeea9d2;
    ::ll::UntypedStorage<8, 16> mUnkc8e2e5;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit PlayerSuspendLevelStorageSaveToken(::EntityContext& entity);

#if defined(LL_PLAT_A)
    MCNAPI PlayerSuspendLevelStorageSaveToken(::PlayerSuspendLevelStorageSaveToken&&);
#endif

    LL_PLATVAL_CA(MCNAPI, MCAPI) ~PlayerSuspendLevelStorageSaveToken();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PlayerSuspendLevelStorageSaveToken() = default;

    PlayerSuspendLevelStorageSaveToken(::PlayerSuspendLevelStorageSaveToken const&) = default;

#if !defined(LL_PLAT_A)
    PlayerSuspendLevelStorageSaveToken(::PlayerSuspendLevelStorageSaveToken&&) = default;
#endif

    ::PlayerSuspendLevelStorageSaveToken& operator=(::PlayerSuspendLevelStorageSaveToken const&) = default;

    ::PlayerSuspendLevelStorageSaveToken& operator=(::PlayerSuspendLevelStorageSaveToken&&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::EntityContext& entity);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::PlayerSuspendLevelStorageSaveToken&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND
};
