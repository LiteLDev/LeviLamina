#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/certificates/identity/MinecraftAccountPermissions.h"
#include "mc/platform/UUID.h"

struct PlayerAuthenticationInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                 Xuid;
    ::std::string                 PlayFabId;
    ::std::string                 NintendoId;
    ::std::string                 PsnId;
    ::std::string                 TenantId;
    ::std::string                 MessUserId;
    ::std::string                 XboxLiveName;
    ::std::string                 NintendoName;
    ::std::string                 PlayStationName;
    ::std::string                 BestDisplayName;
    ::MinecraftAccountPermissions Permissions;
    ::std::string                 PublicKey;
    ::mce::UUID                   AuthenticatedUuid;
    bool                          IsHost;
    bool                          IsLocal;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) PlayerAuthenticationInfo(::PlayerAuthenticationInfo const&);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~PlayerAuthenticationInfo();

#if !defined(LL_PLAT_A)
    MCAPI ::PlayerAuthenticationInfo& operator=(::PlayerAuthenticationInfo&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI PlayerAuthenticationInfo(::PlayerAuthenticationInfo&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerAuthenticationInfo& operator=(PlayerAuthenticationInfo const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::PlayerAuthenticationInfo const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::PlayerAuthenticationInfo&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
