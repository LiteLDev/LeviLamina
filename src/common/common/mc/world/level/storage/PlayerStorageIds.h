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

    MCNAPI ::PlayerStorageIds& operator=(::PlayerStorageIds&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerStorageIds& operator=(PlayerStorageIds const&);
    PlayerStorageIds();
    PlayerStorageIds(PlayerStorageIds const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
