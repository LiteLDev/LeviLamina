#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct PlayerStorageIds {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string MsaId;
    ::std::string GuestId;
    ::std::string PlatformId;
    ::std::string PlatformOnlineId;
    ::std::string PlatformOfflineId;
    ::std::string SelfSignedId;
    ::std::string RandomClientId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~PlayerStorageIds();

#if defined(LL_PLAT_A)
    MCNAPI ::PlayerStorageIds& operator=(::PlayerStorageIds&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    PlayerStorageIds& operator=(PlayerStorageIds const&);
    PlayerStorageIds();
    PlayerStorageIds(PlayerStorageIds const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
